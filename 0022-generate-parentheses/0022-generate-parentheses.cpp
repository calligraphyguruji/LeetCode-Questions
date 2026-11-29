class Solution {
public:
    //Approach : Backtracking (DFS with pruning: add '(' if open < n, add ')' if close < open)

    //Time Complexity = O(4^n / sqrt(n)) =>
    /*
       Total valid combinations = nth Catalan number C_n = (1/(n+1)) * (2n choose n) ~ 4^n / (n * sqrt(n)).
       Each valid string of length 2n takes O(n) time to copy into result.
       Total Time = O(C_n * n) = O(4^n / sqrt(n)).
    */

    //Space Complexity = O(n) auxiliary =>
    /*
       Recursion stack depth reaches at most 2n = O(n).
       Current string `curr` holds at most 2n characters = O(n).
       (Excluding output list `result`, which takes O(4^n / sqrt(n)) space.)
    */

    void solve(int n, int open, int close, string& curr, vector<string>& result){

        //2.) Base-case
        if(curr.length() == 2 * n){
            result.push_back(curr);
            return;
        }

        //3. Branch 1 - Add '(' open
        if(open < n){
            curr.push_back('(');
            solve(n, open+1, close, curr, result);
            curr.pop_back(); //Remove last char(backtrack)            
        }

        //4. Branch 2 - Add ')' close
        if(close < open){
            curr.push_back(')');
            solve(n, open, close+1, curr, result);
            curr.pop_back(); //Remove last char(backtrack) 
        } 
    }
    vector<string> generateParenthesis(int n) {
        
        //1.) Intialization : 
        vector<string> result;
        string curr;

        solve(n, 0, 0, curr, result);

        //5.) Return the output
        return result;
    }
};