class Solution {
public:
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