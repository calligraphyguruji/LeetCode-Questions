class Solution {
public:
    //Approach: Capitals Counting

   // Time Complexity = O(n) =>
    /*
    * Single loop traverses every character in word once.
    * n = word.size()
    * Final 3 case checks run in O(1).
    */

    // Space Complexity = O(1) =>
    /*
    * Only constant extra variables used (n, capitalCount).
    * No extra arrays, strings, or data structures created.
    */

    bool detectCapitalUse(string word) {
        
        int n = word.size();
        
        //Count capitals
        int caps = 0;

        for(char ch : word){
            if('A' <= ch && ch <= 'Z'){
                caps++;
            }
        }

        //Case-1: All letters are capital (e.g. "USA")
        if(caps == n){
            return true;
        }

        //Case-2: All letters are small (e.g. "leetcode")
        if(caps == 0){
            return true;
        }

        //Case-3: Only first letter is capital (e.g. "Google")
        if(caps == 1 && word[0] >= 'A' && word[0] <= 'Z'){
            return true;
        }

        //Fallback case if none of the above conditions matched
        return false;
        
    }
};