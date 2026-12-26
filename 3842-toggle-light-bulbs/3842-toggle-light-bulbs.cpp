class Solution {
public:
    //Approach: Fixed-Range Boolean Toggle (Parity Array)

    //Time Complexity = O(n) =>
    /*
    * First loop traverses all n elements of bulbs once to flip states: O(n).
    * Second loop scans fixed range 1..100 to collect ON bulbs in sorted order: O(100) = O(1).
    * Total = O(n + 100) = O(n).
    */

    //Space Complexity = O(1) =>
    /*
    * Auxiliary space: vector<bool> state(101) has fixed size 101 regardless of n -> O(1).
    * Output space: result holds at most min(n, 100) elements -> O(1) bounded (not O(n)).
    */


    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        //Step 1: Initialization
        //Create boolean array state of size 101, all set to false(index 0 unused)
        vector<bool> state(101, false);

        //Empty vector to store result
        vector<int> result;

        //Step 2: Loop through each bulb number b in bulbs
        for(int b : bulbs){

            //Step 3: Initially toggle bulbs: if switch off -> on || if switch on -> off 
            state[b] = !state[b];
        }

        //Step 4: Collect result.
        for(int i = 1; i <= 100; i++){
            if(state[i] == true){
                result.push_back(i);
            }
        }

        //Step 5: Return final answer
        return result;
    }
};