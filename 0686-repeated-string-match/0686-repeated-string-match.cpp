class Solution {
public:
    //Approach: Bounded KMP with Modulo Indexing

    // Time Complexity = O(n + m) =>
    /*
    * Step 2 (LPS build): scans b once -> O(m).
    * Step 3 (KMP scan): i runs from 0 to limit - 1, where limit = (ceil(m / n) + 1) * n < m + 2n.
    * j increments at most once per i step and only decreases on lps jumps -> O(n + m) total.
    * Total: O(m) + O(n + m) = O(n + m).
    */

    // Space Complexity = O(m) =>
    /*
    * lps vector stores m integers -> O(m) auxiliary space.
    * No repeated string is allocated (a[i % n] reads virtually) -> O(1) extra text space.
    * Total: O(m).
    */

    int repeatedStringMatch(string a, string b) {
        // Step 1: Initialization
        // Compute minimum repeats k = ceil(m / n) and max text length limit = (k + 1) * n.
        // Guarantees we never search beyond k + 1 copies of a.
        int n = a.size();
        int m = b.size();
        int k = (m + n - 1) / n;
        int limit = (k + 1) * n;

        // Step 2: Build KMP LPS array for b
        // lps[x] = length of longest proper prefix of b[0..x] matching its suffix.
        // On mismatch, jump j = lps[j - 1] instead of resetting text pointer i.
        vector<int> lps(m, 0);
        for (int i = 1, len = 0; i < m; ) {
            if (b[i] == b[len]) {
                lps[i++] = ++len;
            } else if (len > 0) {
                len = lps[len - 1];
            } else {
                lps[i++] = 0;
            }
        }

        // Step 3: Scan virtual text (i from 0 to limit - 1)
        // Use a[i % n] to simulate repeating a without allocating extra string space.
        for (int i = 0, j = 0; i < limit; ++i) {
            char ch = a[i % n];
            while (j > 0 && ch != b[j]) {
                j = lps[j - 1];
            }
            if (ch == b[j]) {
                ++j;
            }

            // Step 4: Check match & compute answer
            // Match ends at index i -> ceil((i + 1) / n) = i / n + 1.
            // First match ends earliest, so it uses fewest copies of a.
            if (j == m) {
                return i / n + 1;
            }
        }

        // Step 5: No match found
        // Upper bound proof guarantees no later copy produces a new match.
        return -1;
    }
};