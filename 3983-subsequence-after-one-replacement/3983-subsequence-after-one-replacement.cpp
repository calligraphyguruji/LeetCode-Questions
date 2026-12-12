class Solution {
public:
    //Approach: Prefix-Suffix Greedy Two Pointers

    //Time Complexity = O(n + m) =>
    /* 
    * One linear pass over t to build prefix: O(m)
    * One linear pass over t to build suff: O(m).
    * Split check : O(n + m)
    */

    //Space Complexity = O(n) =>
    /*
    * Few variables : O(1) space
    * prefix and suffix arrays each store n integers: O(n) space
    */


    bool canMakeSubsequence(string s, string t) {
        
        //1.) Initialization:
        int n = s.length();
        int m = t.length();

        if(n > m) return false;

        //create prefix array of size n(initialized to m)
        vector<int> prefix(n, m);
        
        //create prefix array of size n(intitalize to -1)
        vector<int> suffix(n, -1);

        //2.) Build prefix array(Left-Right)
        int i = 0;
        for(int j = 0; j < m && i < n; j++){

            if(s[i] == t[j]){
                prefix[i] = j;
                i++;
            }
        }

        //3.) Build suffix array(Right-Left)
        i = n - 1;
        for(int j = m - 1; j >= 0 && i >= 0; j--){

            if(s[i] == t[j]){
                suffix[i] = j;
                i--;
            }
        }

        //4.) Check Every Split Index k(0 to n - 1)
        for(int k = 0; k < n; k++){

            int L = (k == 0) ? -1 : prefix[k - 1];
            int R = (k == n - 1) ? m : suffix[k + 1];

            if(L < m && R >= 0 && L + 1 < R){
                return true;
            }
        }

        //5.) Otherwise Return false
        return false;
    }
};