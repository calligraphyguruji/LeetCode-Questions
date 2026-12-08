class Solution {
public:
    //Approach: Running Prefix Sum 

    //Time Complexity = O(n) =>
    /* 
    * First pass calculates totalSum in O(n) time.
    * Second pass iterates through n indices, doing O(1) prefixSum and average math per index.
    * Total time = O(n) + O(n) = O(n).
    */

    //Space Complexity = O(1) =>
    /*
    * Uses only constant scalar variables (totalSum, leftSum, minDiff, bestIdx).
    * No auxiliary arrays or extra data structures allocated.
    */


    int minimumAverageDifference(vector<int>& nums) {
        
        //Step 1: Initialization
        int n = nums.size();
        //Compute totalSum of all elements in nums (using 64-bit integer).
        long long totalSum = 0;

        for(int num : nums){
            totalSum += num;
        }

        //Set leftSum = 0, minDiff = infinity, bestIdx = 0.
        long long leftSum = 0, minDiff = LLONG_MAX, bestIdx = 0;

        //Step 2: Main Traversal
        for(int i = 0; i < n; i++){
            
            leftSum += nums[i];

            //Step 3: Compute Averages & Guard Zero
            long long leftAvg = leftSum /(i + 1);

            long long rightSum = totalSum - leftSum;
            long long rightAvg;
            
            //At i = n - 1, right side has n - (n - 1) - 1 = 0 elements.
            //then rightAvg = 0
            if(i == n - 1){ 
                rightAvg = 0;
            }
            else{
                rightAvg = rightSum /(n - i - 1);
            }

            //Step 4: Update Minimum Difference & bestIdx
            long long diff = abs(rightAvg - leftAvg);

            if(diff < minDiff){
                minDiff = diff;
                bestIdx = i;
            }
        }

        //Step 5: Return Final Answer
        return bestIdx;
    }
};