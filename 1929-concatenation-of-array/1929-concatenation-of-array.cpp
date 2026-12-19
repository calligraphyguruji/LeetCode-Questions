class Solution {
public:
    //Approach: One-Pass Array Duplication

    //Time Complexity = O(n) =>
    /*
     * Loop runs n times (i = 0 to n - 1).
     * Two O(1) index assignments per iteration: ans[i] and ans[i + n].
     * Total = O(n).
     */

    //Space Complexity = O(n) =>
    /*
     * Output array ans stores 2 * n elements -> O(2n) = O(n).
     * Extra auxiliary space (excluding output) is O(1).
     */


    vector<int> getConcatenation(vector<int>& nums) {

        int n = nums.size();
        //1.) Create an empty array ans of size 2n
        vector<int> ans(2*n, 0);

        //2.) Loop i from 0 to n in nums(from left-to-right)
        for(int i = 0; i < n; i++){

            //Check given condition
            ans[i] = nums[i];
            ans[i+n] = nums[i];
        }

        //3.) Finally return the output
        return ans;
    }
};