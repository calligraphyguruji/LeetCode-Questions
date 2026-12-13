class Solution {
public:
    //Approach:  Approach

    //Time Complexity = O(n) =>
    /* 
    *
    */

    //Space Complexity = O(1) =>
    /* 
    * Few variables : O(1) space
    * No extra data structures used for storage.
    */


    string replaceDigits(string s) {
        
        //1.) Initialization : Start loop from i = 1
        int i = 1;

        //2.) Main traversal
        while(i < s.length()){

            //3.) Convert digit char s[i] to int via s[i] - '0', add to s[i - 1]
            s[i] = s[i - 1] + (s[i] - '0'); //4.) s[i] : updating in-place

            i += 2;
        }
        

        //5.) Finally return the answer
        return s;
    }
};