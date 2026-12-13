class Solution {
public:
    //Approach: Brute Force Approach

    string replaceDigits(string s) {
        
        //1.) Build new empty result string
        string result;

        //2.) Loop from i = 0 to s.length() - 1
        int n = s.length();

        for(int i = 0; i < n; i++){

            //3.) If i is even , append s[i] to result
            if(i % 2 == 0){
                result += s[i];
            }

            //4.) If i is odd, loop x times from s[i - 1]
            // increment by 1 each time, then append result
            else{
                int x = s[i] - '0';
                char c = s[i - 1];
                for(int j = 0; j < x; j++){
                    c += 1;
                }
                result += c;
            }
        }

        //Finally return the answer
        return result;
    }
};