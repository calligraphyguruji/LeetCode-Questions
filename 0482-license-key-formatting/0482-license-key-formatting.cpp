class Solution {
public:
    //Approach: Reverse Traversal (Single-Pass Group Chunking)
    
    // Time Complexity = O(n) =>
    /*
    * Let n = s.length().
    * 1. Reverse scan visits each character once: O(n).
    * 2. Output has at most n + (n / k) <= 2n chars (alphanumerics + dashes).
    * 3. reverse(res) swaps output chars in linear time: O(n).
    * Total: O(n) + O(n) = O(n).
    */

    // Space Complexity = O(n) =>
    /*
    * 1. Output string res stores up to n + (n / k) <= 2n chars: O(n).
    * 2. Auxiliary space (excluding output) uses only loop index i and count: O(1).
    * Total (counting output): O(n).
    */

    
    string licenseKeyFormatting(string s, int k) {
        
        //Step 1 — Initialization
        string result;
        int count = 0; //group counter

        //Step 2 — Reverse Traversal:
        for(int i = s.length()-1; i >= 0; i--){
            
            //Step 3 — Skip Dashes & Handle Full Group
            if(s[i] == '-'){
                continue;
            }

            if(count == k){
                result += '-';
                count = 0;
            }

            //Step 4 — Append & Update: Append uppercase s[i] to res; increment count.
            result += toupper(s[i]);
            count++;
        }

        //Step 5 — Reverse & Return: Reverse res in place and return it
        reverse(result.begin(), result.end());

        return result;
    }
};