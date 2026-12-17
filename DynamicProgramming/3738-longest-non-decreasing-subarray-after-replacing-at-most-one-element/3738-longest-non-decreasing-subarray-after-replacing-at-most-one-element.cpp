class Solution {
public:
    //Approach: Prefix & Suffix Dynamic Programming
    
    //Time Complexity = O(n) =>
    /*
    * 1. Step 2 (left array): one linear pass from index 1 to n-1 -> O(n).
    * 2. Step 3 (right array): one linear pass from index n-2 to 0 -> O(n).
    * 3. Step 4 (max_element + evaluation loop): two linear passes -> O(n).
    * Total = O(n) + O(n) + O(n) = O(n).
    */

    //Space Complexity = O(n) =>
    /*
    * 1. Auxiliary vector<int> left of size n -> O(n).
    * 2. Auxiliary vector<int> right of size n -> O(n).
    * 3. Scalar variables (n, ans, i) -> O(1).
    * Total = O(n) + O(n) + O(1) = O(n).
    */

    int longestSubarray(vector<int>& nums) {
        
        int n = nums.size();
        //Step 1: Initialization
        //Create arrays left and right of size n, initialized to 1.
        //Necessary because every single element is a valid non-decreasing subarray of length 1.
        vector<int> left(n, 1);
        vector<int> right(n, 1);

        //Step 2: Build left array (Left-to-Right)
        //For i = 1 to n-1: if nums[i] >= nums[i-1], set left[i] = left[i-1] + 1.
        //Necessary to know longest non-decreasing chain ending at every index.
        for(int i = 1; i < n; i++){

            if(nums[i] >= nums[i-1]){

                left[i] = left[i-1] + 1;
            }
        }

        //Step 3: Build right array (Right-to-Left)
        //For i = n-2 down to 0: if nums[i] <= nums[i+1], set right[i] = right[i+1] + 1.
        //Necessary to know longest non-decreasing chain starting at every index.
        for(int i = n - 2; i >= 0; i--){

            if(nums[i] <= nums[i+1]){

                right[i]= right[i+1] + 1;
            }
        }

        //Step 4: Evaluate each replacement index i
        //Initialize ans = max(left).
        //For i = 0 to n-1
        int ans = *max_element(left.begin(), left.end()); //you can also find by running loop to find max of left array.

        for(int i = 0; i < n; i++){
            
            //If i > 0: ans = max(ans, left[i-1] + 1)
            if(i > 0){
                ans = max(ans, left[i-1] + 1);
            }

            //If i < n-1: ans = max(ans, right[i+1] + 1)
            if(i < n - 1){
                ans = max(ans, right[i+1] + 1);
            }

            //If 0 < i < n-1 and nums[i-1] <= nums[i+1]: ans = max(ans, left[i-1] + 1 + right[i+1])
            if(0 < i && i < n - 1 && nums[i-1] <= nums[i+1]){
                
                ans = max(ans, left[i-1] + 1 + right[i+1]);
            }
        }

        //Step 5: Return ans
        //Returns global maximum length found.
        return ans;

    }
};