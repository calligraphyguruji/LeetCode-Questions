class Solution {
public:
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
            int newHold = max(hold, rest - p);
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