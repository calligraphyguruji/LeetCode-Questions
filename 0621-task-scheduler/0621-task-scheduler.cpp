class Solution {
public:
    //Approach: Max-Heap + Queue

    //Time Complexity = O(T * log26) = O(T) =>
    /*
    * Counting frequencies takes O(N), where N = tasks.size().
    * Main while loop runs T times (T = total CPU intervals, including idle ticks).
    * In each tick, heap push/pop takes O(log 26) = O(1) since at most 26 unique tasks exist.
    * Overall time = O(N + T * log 26) = O(T) (as T >= N).
    */

    //Space Complexity = O(26) = O(1) =>
    /*
    * Frequency array holds fixed 26 slots for 'A'-'Z'.
    * Max-heap and cooldown queue together hold at most 26 active task types at any tick.
    * Auxiliary space is constant: O(26) = O(1).
    */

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
                // Read largest count from heap top, subtract 1 (using/processing 1 unit now),
                int remaining = maxHeap.top() - 1;
                maxHeap.pop();

                if(remaining > 0){
                    // Task runs at `t` and skips `n` cooldown slots (t+1..t+n), so next ready time is `t + n + 1`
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