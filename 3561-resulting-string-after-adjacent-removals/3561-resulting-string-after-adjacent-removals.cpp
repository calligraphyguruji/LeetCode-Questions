class Solution {
public:
    //Approach: Greedy Left-to-Right Stack Cancellation
    
    // Time Complexity = O(n) =>
    /*
    * Single pass over string s of length n.
    * Each char is pushed once and popped at most once -> O(1) amortized per char.
    */

    // Space Complexity = O(n) =>
    /*
    * `result` string acts as a stack and holds up to n chars in worst case (no removals).
    * O(1) extra auxiliary space if output string is excluded.
    */


    string resultingString(string s) {
        
        //1.) Initialization:
        //Create an empty string result
        string result = "";

        //2.) Main Traversal:
        //Iterate each ch in s from left to right
        for(char ch : s){
            
            //3.) Important condition
            if(!result.empty() && (abs(result.back() - ch) == 1 || abs(result.back() - ch) == 25)){

                result.pop_back(); //4.) Update result
            }
            else{
                result.push_back(ch); //4.) Update result
            }
        }

        //5.) Return the final answer
        return result;
    }
};