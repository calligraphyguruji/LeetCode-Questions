class Solution {
public:
    //Approach: Min-Heap Based Top Smallest {Sum, u, v} Storing

   
    //Time Complexity = O(k * log(min(m, k))) =>
    /*
    * Seeding loop runs min(m, k) times; each heap push takes O(log(min(m, k))).
    * Main while loop runs at most k times; each iteration does 1 pop + at most 1 push.
    * Heap size never exceeds min(m, k), so each pop/push takes O(log(min(m, k))).
    * Total = O(min(m, k) * log(min(m, k)) + k * log(min(m, k))) = O(k * log(min(m, k))).
    */

    //Space Complexity = O(min(m, k)) =>
    /*
    * Auxiliary space: min-heap stores at most min(m, k) tuples => O(min(m, k)).
    * Output space: result vector stores k pairs => O(k) (excluded from auxiliary space).
    */



    typedef tuple<int, int, int> T;
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        
        //empty 2d vector to store the output
        vector<vector<int>> result;

        //min-Heap to store smallest numbers {sum, u, v}
        priority_queue<T, vector<T>, greater<T>> pq;

        int m = nums1.size(), n = nums2.size();

        for(int i = 0; i < min(m, k); i++){

            pq.push({nums1[i] + nums2[0], i, 0});
        }

        while(k > 0 && !pq.empty()){

            auto [sum, i, j] = pq.top();
            pq.pop();
            result.push_back({nums1[i],nums2[j]});
            
            if(j + 1 < n){
                pq.push({nums1[i] + nums2[j+1], i, j+1});
            }

            k--;
        }

        //Finally Return the answer
        return result;
    }
};