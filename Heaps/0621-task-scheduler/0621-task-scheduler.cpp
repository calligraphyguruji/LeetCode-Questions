class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        // Step 1: Count frequencies of 'A'-'Z'
        vector<int> freq(26, 0);

        for(char c : tasks){
            freq[c - 'A']++;
        }

        // Step 2: Push all positive counts into max-heap
        priority_queue<int> maxHeap;

        for(int count : freq){
            if(count > 0){
                maxHeap.push(count);
            }
        }

        // Step 3: Cooldown queue storing {remaining_count, ready_time}
        queue<pair<int,int>> cooldown;
        int t = 0;

        // Step 4: Run until both heap and cooldown queue are empty
        while(!maxHeap.empty() || !cooldown.empty()){
            // Step 5: Move cooled-down task back to heap when ready_time == t
            if(!cooldown.empty() && cooldown.front().second == t){
                maxHeap.push(cooldown.front().first);
                cooldown.pop();
            } 

            // Step 6: Run highest-count task; if count remains, schedule next ready_time
            if(!maxHeap.empty()){
                int remaining = maxHeap.top() - 1;
                maxHeap.pop();

                if(remaining > 0){
                    cooldown.push({remaining, t + n + 1});
                }
                
            }

            // Step 7: If maxHeap is empty, CPU stays idle at tick t
            t++;          
        }

        //Finally return the output (no. of intervals)
        return t;
        
    }
};