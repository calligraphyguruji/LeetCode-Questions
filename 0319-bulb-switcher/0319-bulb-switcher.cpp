class Solution {
public:
    //Approach: Mathematical Observation (Divisor Parity / Counting Perfect Squares)

    // Time Complexity = O(1) =>
    /*
     * Single sqrt() call with no loops or recursion.
     * Executes in constant time regardless of n (0 <= n <= 10^9).
     */

    // Space Complexity = O(1) =>
    /*
     * Only stores scalar integer k; no extra arrays or data structures.
     * Auxiliary space and output space are both constant.
     */


    int bulbSwitch(int n) {
        
        //Step 1: Handle base/input: invalid non-positive input
        if(n <= 0){
            return 0;
        }

        //Step 2: Compute square root(C++ promotes int to double)
        //Step 3: Truncate to int (equals floor for non-negative values)
        int k = static_cast<int>(sqrt(n));

        //Step 4 — Return k
        return k;
    }
};