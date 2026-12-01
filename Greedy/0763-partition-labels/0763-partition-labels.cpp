class Solution {
public:
    //Approach : Greedy Two Pointers

    //Time Complexity = O(n) =>
    /*
    * First pass records last index of each character in s: O(n).
    * Second pass scans s once with O(1) lookup and max update per character: O(n).
    * Total = O(n) + O(n) = O(n).
    */

    //Space Complexity = O(n) =>
    /*
    * Fixed-size array `last[26]` uses O(1) auxiliary space.
    * Output vector `result` stores partition sizes (at most min(n, 26) <= n), giving O(n) worst-case total space (O(1) auxiliary).
    */

    vector<int> partitionLabels(string s) {
        
        int n = s.size();

        // Step 1: Initialization
        // Store the last index of each letter 'a'-'z' for O(1) lookup.
        vector<int> lastIdx(26, 0);

        for(int i = 0; i < n; i++){
            lastIdx[s[i] - 'a'] = i;
        }

        // Step 2: Main Traversal
        // Process each character once from left to right.
        int start = 0, end = 0;
        vector<int> result;

        for(int i = 0; i < n; i++){
            // Step 3: Expand Boundary
            // Extend end to cover the farthest occurrence of s[i].
            end = max(end, lastIdx[s[i] - 'a']);

            // Step 4: Cut Condition & State Update
            // If i reaches end, all characters in [start..i] are finished.
            if(i == end){
                result.push_back(end - start + 1);
                start = i + 1;
            }
        }

        // Step 5: Return Final Answer
        return result;

    }
};