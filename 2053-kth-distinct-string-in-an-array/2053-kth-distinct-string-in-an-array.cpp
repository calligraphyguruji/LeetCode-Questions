class Solution {
public:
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