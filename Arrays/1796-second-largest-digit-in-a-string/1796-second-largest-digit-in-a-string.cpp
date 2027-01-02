class Solution {
public:
    //Approach: Second Largest Digit Finding

    //Time Complexity = O(n) =>
    /* 
    * Sinle loop at most runs n times : O(n)
    * Work in per iteration is constant 
    * Check only some if else if conditions : O(1)
    * Total Work : O(n * 1) = O(n)
    */

    //Space Complexity = O(1) =>
    /* 
    * No extra data structurs created for storage.
    * Only a few variables are used : O(1) space.
    */

    
    int secondHighest(string s) {
        
        //1.) Initialization
        //Both represent "no digit found yet".
        int first = -1; //largest digit
        int second = -1; //second largest digit

        //2.) Main Traversal :
        //Loop over each character ch in s
        for(char ch : s){
            //3.) Digit filter & convert:
            //If '0' <= c <= '9', compute numeric value d = ch - '0'. Skip letters
            if(isdigit(ch)){
                int d = ch - '0';

                //4.) Update podium variables:
                //If d > first: shift second = first, then set first = d
                if(d > first){
                    second = first;
                    first = d;
                }
                //Else if d < first and d > second: set second = d.
                if(d < first && d > second){
                    second = d;
                }
            }
        }

        //5.) Return answer: Return second. (Automatically -1 if 0 or 1 unique digits appeared.)
        return second;
         
    }
};