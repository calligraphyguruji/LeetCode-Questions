class Solution {
public:
    //Approach : Mathematical State Reduction

    //Time Complexity = O(1) =>
    /*
    * Fixed number of if-else comparisons (at most 4 checks).
    * No loops, recursion, or iteration over n or presses.
    * Runtime stays constant for any valid n and presses.
    */

    //Space Complexity = O(1) =>
    /*
    * No extra arrays, sets, hash maps, or recursion stack used.
    * Only integer parameters (n, presses) and a single return value.
    * Auxiliary memory stays constant regardless of input size.
    */


    int flipLights(int n, int presses) {
        
        //Step 1 (Handle zero presses): If presses == 0, return 1
        if(presses == 0){
            return 1;
        }

        //Step 2 (Handle n == 1): Return 2
        if(n == 1){
            return 2;
        }

        //Step 3 (Handle n == 2): If presses == 1, return 3; else return 4.
        if(n == 2){
            if(presses == 1){
                return 3;
            }
            else{
                return 4;
            }
        }

        //Step 4 (Handle n >= 3)          
        if(presses == 1){//4 buttons give 4 distinct 3-bit flips
            return 4;
        }

        if(presses == 2){ //(all 8 states except B₄ alone).
            return 7;
        }

        //(presses >= 3) : all 2³ = 8 states reachable
        return 8;
        
    }
};