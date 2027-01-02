class Solution {
public:
    bool isPossible(vector<int>& target) {
        
        //Step 1: Initialization
        //Build a max-heap from target
        //Compute totalSum as a 64-bit integer (long long / int64) to prevent overflow
        priority_queue<int> pq;
        long long totalSum = 0;

        for(int num : target){
            pq.push(num);

            totalSum += num;
        }

        //Step 2: Main loop (pick max)
        while(!pq.empty()){

            //Pop largest value maxVal from heap
            int maxVal = pq.top();
            pq.pop();

            //if maxVal == 1, all elements are 1 → return true
            if(maxVal == 1){
                return true;
            }

            //Step 3: Compute rest & check stop conditions
            long long rest = totalSum - maxVal;

            if(rest == 1){ 
                return true; //only n == 2 with other value 1
            }

            if(rest == 0 || maxVal <= rest){
                return false; //n == 1 with target[0] > 1, or prev <= 0
            }

            //Step 4: Undo with modulo & update state
            long long prev = maxVal % rest;

            if(prev == 0){
                return false; //means maxVal is a multiple of rest > 1; would hit rest then 0
            }

            //Update totalSum
            totalSum = rest + prev;

            //Push prev back into max-heap.
            pq.push(prev);
        }

        return false;
    
    }
};