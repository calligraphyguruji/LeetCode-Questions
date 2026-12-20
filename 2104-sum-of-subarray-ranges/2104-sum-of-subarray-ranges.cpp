class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        //Step 1: Initialization
        // Create stacks and 64-bit accumulators for both sumMax and sumMin.
        int n = nums.size();
        stack<int> stMax, stMin;
        long long sumMax = 0, sumMin = 0;

        //Step 2: Main traversal (with sentinel)
        //Loop i from 0 to n inclusive (i == n acts as virtual sentinel).
        for(int i = 0; i <= n; i++){
            //Step 3: Important pop conditions
            // For sumMax (decreasing stack): pop while stMax not empty AND (i == n OR nums[stMax.top()] <= nums[i]).
            while(!stMax.empty() && (i == n || nums[stMax.top()] <= nums[i])){
                // Step 4: Compute contribution & update (max)
                int mid = stMax.top();
                stMax.pop();
                int leftBoundary = stMax.empty() ? -1 : stMax.top();
                long long left = mid - leftBoundary;
                long long right = i - mid;
                sumMax += static_cast<long long>(nums[mid]) * left * right;
            }

            if (i < n) stMax.push(i);

            // For sumMin (increasing stack): pop while stMin not empty AND (i == n OR nums[stMin.top()] >= nums[i]).
            while(!stMin.empty() && (i == n || nums[stMin.top()] >= nums[i])){
                // Step 4: Compute contribution & update (min)
                int mid = stMin.top();
                stMin.pop();
                int leftBoundary = stMin.empty() ? -1 : stMin.top();
                long long left = mid - leftBoundary;
                long long right = i - mid;
                sumMin += static_cast<long long>(nums[mid]) * left * right;
            }
            if (i < n) stMin.push(i);
        }

        //Step 5: Return final answer
        return sumMax - sumMin;
    }
};