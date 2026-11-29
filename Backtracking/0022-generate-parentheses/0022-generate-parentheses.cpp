class Solution {
public:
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