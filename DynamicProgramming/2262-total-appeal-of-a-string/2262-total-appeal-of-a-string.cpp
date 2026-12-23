class Solution {
public:
    //Approach: Leftmost Occurrence Counting with Last-Seen Array

    //Time Complexity = O(n) =>
    /* 
    * Single loop runs n times (once per character in s).
    * Each iteration does O(1) index calculation, multiplication, and lastPos update.
    */

    //Space Complexity = O(1) =>
    /* 
    * Uses fixed-size array lastPos of 26 integers (lowercase English letters only).
    * Extra variables (n, total, left, right, c, i) take constant space.
    */


    long long appealSum(string s) {
        
        //Step 1 — Initialization:
        int n = s.length();
        vector<int> lastPos(26, -1);
        long long total = 0;

        //Step 2 — Main traversal:
        for(int i = 0; i < n; i++){
            int c = s[i] - 'a';

            //Step 3 — Compute valid start and end choices:
            long long left = i - lastPos[c];
            long long right = n - i;

            //Step 4 — Update answer and last seen index:
            total += left * right;
            lastPos[c] = i;
        }

        //Step 5 - Return the total appeal
        return total;
    }
};