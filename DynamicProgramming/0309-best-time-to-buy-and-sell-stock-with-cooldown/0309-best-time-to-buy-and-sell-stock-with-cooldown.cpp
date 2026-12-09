class Solution {
public:
    //Approach: Bottom-Up DP (Space Optimised)

    //Time Complexity = O(n) =>
    /* 
    * Single pass through prices array of size n (from index 1 to n - 1).
    * Each day performs O(1) constant-time state transitions (hold, sold, rest).
    * Total time = O(n).
    */

    //Space Complexity = O(1) =>
    /* 
    * Uses only 3 rolling state variables (hold, sold, rest) and 3 temporary variables.
    * No DP table or recursion stack is allocated.
    * Total auxiliary space = O(1).
    */

    int maxProfit(vector<int>& prices) {
        
        //Step 1: Initialization (Day 0)
        //Set hold = -prices[0], sold = 0, rest = 0.
        int hold = -prices[0];
        int sold = 0;
        int rest = 0;

        //Step 2: Main Traversal (i = 1 to n - 1)
        //Process each day's price p = prices[i] in order.
        for(int i = 0; i < prices.size(); i++){

            int p = prices[i];
            //Step 3: Compute Next States (using previous day values)
            int newHold = max(hold, rest - p); //rest-p = reamining profit, means buying stock today
            int newSold = hold + p; 
            int newRest = max(rest, sold);

            //Step 4: Update Variables
            hold = newHold;
            sold = newSold;
            rest = newRest;
        }

        //Step 5: Return Final Answer
        return max(rest, sold);
    }
};