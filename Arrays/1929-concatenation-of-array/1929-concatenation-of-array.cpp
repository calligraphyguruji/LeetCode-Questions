class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {

        int n = nums.size();
        //1.) Create an empty array ans of size 2n
        vector<int> ans(2*n, 0);

        //2.) Loop i from 0 to n in nums(from left-to-right)
        for(int i = 0; i < n; i++){

            //Check condition
            ans[i] = nums[i];
            ans[i+n] = nums[i];
        }

        //3.) Finally return the output
        return ans;
    }
};