class Solution {
public:
    //Approach : Prefix & Suffix array DP

    //Time Complexity = O(n) =>
    /*
    * 1. Build left[] in one linear pass: O(n).
    * 2. Build right[] in one linear pass: O(n).
    * 3. Check extend and merge for each index i in one pass with O(1) work: O(n).
    * Total = O(n) + O(n) + O(n) = O(n).
    */

    //Space Complexity = O(n) =>
    /* 
    * Two auxiliary DP arrays left[] and right[] of size n each.
    * Total = O(n) + O(n) = O(n).
    */

    int longestArithmetic(vector<int>& nums) {
        
        int n = nums.size();
        //1.) Initialization:
        vector<int> left(n);
        vector<int> right(n);

        left[0] = 1, left[1] = 2;
        right[n-1] = 1, right[n-2] = 2;

        //2.) Build left and right dp arrays
        for(int i = 2; i < n; i++){

            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                
                left[i] = left[i-1] + 1;
            }
            else{
                left[i] = 2;
            }
        }

        for(int i = n - 3; i >= 0; i--){

            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1]){
                
                right[i] = right[i+1] + 1;
            }
            else{
                right[i] = 2;
            }
        }

        //3.) Initialize ans with bound/extend cases
        int ans = 2;

        for(int i = 0; i < n; i++){

            if(i > 0){
                ans = max(ans, left[i-1] + 1);
            }
            if(i < n - 1){
                ans = max(ans, right[i+1] + 1);
            }

            ////4.) Check Merge at every mid index i
            //(1 <= i <= n - 2)
            if(1 <= i && i <= n - 2){
                int diffSum = nums[i+1] - nums[i-1];

                if(diffSum % 2 == 0){
                    
                    int d = diffSum / 2;
                    int L = (i >= 2 && nums[i-1] - nums[i-2] == d) ? left[i-1] : 1;
                    int R = (i + 2 < n && nums[i+2] - nums[i+1] == d) ? right[i+1] : 1;

                    ans = max(ans, L + R + 1);
                }
            }
        }

        //5.) Return the final max length
        return ans;

    }
};