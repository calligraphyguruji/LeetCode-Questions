class Solution {
public:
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