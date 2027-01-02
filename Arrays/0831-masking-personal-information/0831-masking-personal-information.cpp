class Solution {
public:
    //Approach: Reverse Single-Pass + Lookup-Table Masking

    //Time Complexity = O(n) =>
    /*
    * s.find('@') scans up to n chars -> O(n).
    * Email branch lowercases and appends domain (n - at chars) -> O(n).
    * Phone branch scans s once right-to-left -> O(n), reverses 4 chars -> O(1).
    * Total: O(n) (bounded O(1) since n <= 40).
    */

    //Space Complexity = O(n) output | O(1) auxiliary =>
    /*
    * Email branch: output string ans stores up to n + 5 chars -> O(n).
    * Phone branch: digits (int), last4 (max 4 chars), country (fixed 4 entries),
    *               and output (max 17 chars) -> O(1).
    * Auxiliary space (excluding output): O(1).
    */


    string maskPII(string s) {
                
        //1.) Initialization
        // Find index of '@' to branch cleanly between email and phone
        int at = s.find('@');

        // Step 2: Main traversal / decision (branch on at)
        //Email Mask:
        // Build answer directly: lower(s[0]) + "*****" + lower(s[at - 1])
        if(at != -1){
            string ans;
            ans.reserve(s.length() - at + 7);

            ans.push_back(tolower(s[0]));
            ans += "*****";
            ans.push_back(tolower(s[at - 1]));

            // Append lowercased domain from '@' to end of string
            for(int i = at; i < s.size(); i++){
                ans.push_back(tolower(s[i]));
            }

            return ans;
        }

        //Phone Number Mask:
        // Scan right-to-left to avoid storing all 10-13 digits
        int digits = 0;
        string last4;
        last4.reserve(4);

        for(int i = s.size()-1; i >= 0; i--){

            if(isdigit(s[i])){
                digits++;

                if(last4.size() < 4){
                    last4.push_back(s[i]);
                }
            }
        }

        //Reverse last4 since digits were collected backwards
        reverse(last4.begin(), last4.end());
        
        // Step 3: Important condition (phone prefix selection)
        // Lookup avoids if/else chains and handles missing/extra '+' safely
        vector<string> country = {"", "+*-", "+**-", "+***-"};
        int cc = digits - 10;

        // Step 4 & 5: Assemble masked phone number and return
        return country[cc] + "***-***-" + last4;
    }
};