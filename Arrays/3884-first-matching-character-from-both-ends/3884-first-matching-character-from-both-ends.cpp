class Solution {
public:
    int firstMatchingIndex(string s) {

        int n = s.length();

        //traverse string s from left to right
        for(int i = 0; i < n; i++){

            //check given condition
            if(s[i] == s[n-i-1]){ 
                
                return i;
            }
        }

        return -1;
    }
};