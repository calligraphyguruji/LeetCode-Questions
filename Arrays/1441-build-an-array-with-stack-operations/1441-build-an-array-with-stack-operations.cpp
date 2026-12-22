class Solution {
public:
    //Approach: Stream Simulation (Greedy Matching)

    //Time Complexity = O(n) =>
    /* 
    * Let m = target.size() and last = target.back() (last <= n).
    * Single loop runs once per stream integer from 1 to last.
    * Each iteration does O(1) work (push "Push", compare with target[i], advance i or push "Pop").
    * Exact time: O(last), worst case O(n) when target.back() == n.
    */

    //Space Complexity = O(1) =>
    /* 
    * Auxiliary space (excluding output): O(1).
    * Uses only constant integer variables (num and i); no real stack is created.
    * Note: output vector holds (2 * last - m) strings, i.e., O(n) output space (at most 2n - 1).
    */


    vector<string> buildArray(vector<int>& target, int n) {
        //Step 1 — Initialize:
        //ops = [] to store operations.
        vector<string> ops;

        //i = 0 pointing to next required element in target.
        //num = 1 tracking current stream value.
        int i = 0;
        int num = 1;

        //Step 2 — Traverse stream:
        while(i < target.size()){
            //Step 3 — Always emit "Push" to ops:
            ops.push_back("Push");
            
            //Step 4 — Decide keep vs discard:
            if(num == target[i]){
                i++; //keep it
            }
            else{ //if num doesn't match with target
                ops.push_back("Pop");
            }

            //increment num
            num++;
        }  

        //Step 5 — Return result:
        return ops; 
    }
};