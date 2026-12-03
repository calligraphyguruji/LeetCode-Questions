class Solution {
public:
    //Store keypad mapping in fixed array
    vector<string> keypad = {
        "", "", "abc", "def", "ghi", "jkl", "mno",
        "pqrs", "tuv", "wxyz"
    };

    // Step 2: Main Traversal (Recursive Function backtrack(index))
    // index tracks which digit we are currently processing, starting at 0
    void solve(int index, string& digits, vector<string>& result, string& curr){
        // Step 3: Base Case (Condition & Decision)
        // If index == digits.length: current is complete. Append and return.
        if(index == digits.length()){
            result.push_back(curr);
            return;
        }

        // Step 4: Explore & Backtrack (Update Variables)
        // Fetch letters for digits[index]
        string& letters = keypad[digits[index] - '0'];

        for(char ch : letters){
            curr.push_back(ch); 
            solve(index+1, digits, result, curr);// Recurse (index + 1)
            curr.pop_back(); //Remove last char(Backtracking)
        }
    }
    vector<string> letterCombinations(string digits) {
        
        //Step 1: Initializatioin 
        //Handle empty digits -> return empty list       
        if(digits.empty()){
            return {};
        }

        //Create empty result & curr string
        vector<string> result;
        string curr;

        //Func. call to solve
        solve(0, digits, result, curr);

        //Step 5: Return the output
        return result;

    }
};