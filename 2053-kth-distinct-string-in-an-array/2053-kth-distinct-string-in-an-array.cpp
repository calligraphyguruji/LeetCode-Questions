class Solution {
public:
    //Approach: Two-Pass Hash Map (Frequency Counting)

    //Time Complexity = O(n * L) =>
    /*
     * Let n = arr.size() and L = max length of a string (L <= 5).
     * Pass 1: Loops through all n strings; hashing & incrementing freq[s] takes O(L) average each => O(n * L).
     * Pass 2: Loops through at most n strings; hashing & looking up freq[s] takes O(L) average each => O(n * L).
     * Total: O(n * L) + O(n * L) = O(n * L) average (effectively O(n) since L <= 5).
     * Note: Worst-case hash collision in unordered_map is O(n^2 * L), rare in practice.
     */

    //Space Complexity = O(n * L) =>
    /*
     * Let n = arr.size() and L = max length of a string (L <= 5).
     * freq hash map stores up to n unique strings (worst case: all strings distinct).
     * Each stored string key takes up to O(L) space plus O(1) for its integer count.
     * Auxiliary space: O(n * L) (effectively O(n) since L <= 5).
     * Output space: O(L) for the returned string (or "" if not found).
     */


    string kthDistinct(vector<string>& arr, int k) {

        // Step 1: Initialization
        // Map each string to its total occurrence count (O(1) average lookup).
        unordered_map<string, int> freq; //{string, freq}

        // Track how many distinct strings have been found so far.
        int distinctCounts = 0;

        // Step 2: First pass — count frequencies
        // Compute global count of every string before checking distinctness.
        for(string& s : arr){
            freq[s]++;
        }

        // Step 3: Second pass — preserve order & filter
        // Iterate over original arr (not freq) to preserve left-to-right order.
        int n = arr.size();
        for(int i = 0; i < n; i++){
            
            string& s = arr[i];
            // Keep only strings that appear exactly once in arr.
            if(freq[s] == 1){
                // Step 4: Update counter & early return
                distinctCounts++;

                // Return immediately once the kth distinct string is reached.
                if(distinctCounts == k){
                    return s;
                }
            }
        }

        //Step 5: Finally if no kth string found
        return ""; //empty string
    }
};