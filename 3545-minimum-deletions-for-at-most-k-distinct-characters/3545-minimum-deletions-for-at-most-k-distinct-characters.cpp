class Solution {
public:
    //Approach: Freq Counting + Sorting

        // Time Complexity = O(n) =>
    /*
     * 1. Counting frequencies scans string s of length n once: O(n).
     * 2. Sorting fixed array of size 26: O(26 log 26) = O(1).
     * 3. Summing indices k to 25 (at most 26 steps): O(26) = O(1).
     * Total: O(n + 26 log 26) = O(n).
     */

    // Space Complexity = O(1) =>
    /*
     * 1. Frequency vector has fixed size 26 (independent of n): O(26) = O(1).
     * 2. Sorting stack space : O(log26) = O(1)
     * 3. Only constant extra variables (d, i) used: O(1).
     * Total: O(1) auxiliary space.
     */


    int minDeletion(string s, int k) {
        
        // 1.) Frequency array for 'a' to 'z'
        vector<int> freq(26, 0);
        
        for(char ch : s){
            freq[ch - 'a']++;
        }

        //2.) Sort descending so the k largest frequencies sit at indices 0..k-1
        sort(freq.begin(), freq.end(), greater<int>());

        // 3. Sum everything after index k-1 (extra chars + trailing 0s)
        int d = 0; //no. of deletions

        for(int i = k; i < 26; i++){
            d += freq[i];
        }

        //4.) Finally return the answer
        return d;

    }
};