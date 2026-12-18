class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        
        int n = nums.size();
        //1.) Initialization:
        // Precompute prefix sums P[0..n-1] for nums and C[0..n-1] for cost
        vector<long long> P(n, 0);
        vector<long long> C(n, 0);

        P[0] = nums[0];
        C[0] = cost[0];

        for(int i = 1; i < n; i++){
            P[i] = P[i-1] + nums[i];
            C[i] = C[i-1] + cost[i];
        }

        // Set totalCost = C[n-1] for suffix k-contribution
        long long totalCost = C[n-1];

        // Create dp[0..n-1] initialized to infinity
        vector<long long> dp(n, LLONG_MAX);

        // Step 2: Main traversal (loop right endpoint r from 0 to n-1)
        for(int r = 0; r < n; r++){
            // Step 3: Transition over split point l (last subarray is [l..r])
            for(int l = 0; l <= r; l++){
                long long prevDP = (l == 0) ? 0 : dp[l-1];
                long long prevCost = (l == 0) ? 0 : C[l-1];

                // Subarray [l..r] base cost + k penalty on suffix [l..n-1]
                long long subCost = P[r] * (C[r] - prevCost) +
                    static_cast<long long>(k) * (totalCost - prevCost);
                
                // Step 4: Update state
                dp[r] = min(dp[r], prevDP + subCost);
            }
        }

        // Step 5: Return answer
        return dp[n-1];

    }
};