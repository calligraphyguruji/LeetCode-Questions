class Solution {
public:
    //Approach: Two-Pointers Greedy
    
    //Time Complexity = O(n) =>
    /* 
    * Single loop traversing at most n chars in string s : O(n)
    * Checking conditions : O(1)
    * update low uses `max` : O(1) per operation
    */

    //Space Complexity = O(1) =>
    /* 
    * Only a few variables are used.(low, high)
    * No extra data structures are created for storage.
    */


    bool checkValidString(string s) {

        //1.) Initialization:
        int low = 0, high = 0;

        //Step 2: Main Traversal
        for(char ch : s){

            //3.) Check Conditions
            if(ch == '('){ //both min and max open counts increase
                low++;
                high++;
            }

            else if(ch == ')'){ //both min and max open counts decrease
                low--;
                high--;
            }

            else{ // ch == '*'
                low--;  // Treat '*' as ')'
                high++; // Treat '*' as '('
            }

            //4.) Enforce Validity Invariants
            if(high < 0){
                return false;
            }

            low = max(low, 0); //minimum low is 0 can't be negative
        }

        //Return Final Answer
        return low == 0;

    }
};