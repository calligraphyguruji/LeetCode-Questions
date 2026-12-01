class Twitter {
public:
    //Approach : Hash Map / Hash Set + Max-Heap

    // Time Complexity = O(1) for write/follow ops, O(F log F) for getNewsFeed =>
    /*
    * postTweet, follow, unfollow : O(1) average
    *   - Hash map/set lookup, insert, erase, and vector push_back are O(1) amortized.
    * getNewsFeed : O(F log F)  [where F = number of followees + 1 (self)]
    *   - Seed Max-Heap with latest tweet from up to F users: O(F log F).
    *   - Pop & push up to 10 times to extract top 10 tweets: O(10 log F) = O(log F).
    */

    // Space Complexity = O(T + E) overall, O(F) auxiliary per getNewsFeed =>
    /*
    * Overall stored state : O(T + E)
    *   - T = total tweets stored in `tweets` map.
    *   - E = total follow edges stored in `following` sets.
    * Auxiliary per getNewsFeed : O(F) for the Max-Heap + O(1) for `feed` (max 10 IDs).
    */


    //Step 1: Initialization
    int time = 0;
    unordered_map<int, vector<pair<int,int>> > tweets;// userId -> [(time, tweetId)]
    unordered_map<int, unordered_set<int>> following;// userId -> {followeeIds}

    Twitter() {
        
    }
    
    //Step 2: postTweet, follow, unfollow
    void postTweet(int userId, int tweetId) {
        //push(time++, tweetId) into tweets[userId]
        tweets[userId].push_back({time++, tweetId});
    }
    
    void follow(int followerId, int followeeId) {
        //ignore if both id same
        //insert the followeeId into following[followerId]
        if(followerId != followeeId){
            following[followerId].insert(followeeId);
        }
    }
    
    void unfollow(int followerId, int followeeId) {
        // Safe O(1) removal even if followerId/followeeId not present
        if(auto it = following.find(followerId); it != following.end()){
            it->second.erase(followeeId);
        }
    }

    vector<int> getNewsFeed(int userId) {
        // Step 3: getNewsFeed — Seed the Max-Heap
        // Tuple: (timestamp, tweetId, ownerId, indexInOwnerTweets)
        // Max-Heap orders by timestamp descending automatically
        priority_queue<tuple<int, int, int, int>> pq;

        auto pushLatest = [&](int uid){
            auto it = tweets.find(uid);
            //For each user atleast 1 tweet
            if(it != tweets.end() && !it->second.empty()){
                int lastIdx = it->second.size() - 1;
                auto [t, id] = it->second[lastIdx];
                pq.push({t, id, uid, lastIdx});
            }
        };

        // Seed with userId's own latest tweet
        pushLatest(userId);

        //Seed the max - heap
        if(auto it = following.find(userId); it != following.end()){
            for(int followeeId : it->second){
                pushLatest(followeeId);
            }
        }

        // Step 4: Extract Top 10
        vector<int> feed;

        while(!pq.empty() && feed.size() < 10){

            auto [t, tweetId, ownerId, idx] = pq.top();
            pq.pop();

            feed.push_back(tweetId);

            if(idx > 0){
                auto [prevTime, prevId] = tweets[ownerId][idx - 1];

                pq.push({prevTime, prevId, ownerId, idx - 1});
            }
        }

        //Step 5: 
        return feed;
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */