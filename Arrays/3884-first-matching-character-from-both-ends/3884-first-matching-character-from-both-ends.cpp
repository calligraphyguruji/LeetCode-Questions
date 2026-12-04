class Solution {
public:
    //Approach : Brute Force 

    //Time Complexity = O(n) =>
    /* 
    * Loop runs at most n times.
    * Each iteration compares s[i] and s[n-i-1] in O(1) constant time.
    * Total work scales linearly with string length n.
    */

    //Space Complexity = O(1) =>
    /* 
    * Uses only fixed integer variables (n, i).
    * No extra arrays, strings, or recursive stack space allocated.
    * Memory usage stays constant regardless of input size n.
    */

    int firstMatchingIndex(string s) {

        int n = s.length();

        //traverse string s from left to right
        for(int i = 0; i < n; i++){

            //check given condition
            if(s[i] == s[n-i-1]){ 
                
                return i;
            }
        }

        //if condition doesn't match in above then
        return -1;
    }
};