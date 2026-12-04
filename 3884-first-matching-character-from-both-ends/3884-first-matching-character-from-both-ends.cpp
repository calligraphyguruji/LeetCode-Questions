class Solution {
public:
    //Approach : Two Pointers

    //Time Complexity = O(n) =>
    /* 
    * Two pointers (left and right) move inward toward the center.
    * Loop runs at most ceil(n / 2) times, stopping as soon as s[left] == s[right].
    * Each step compares two characters in O(1) time, so total time is O(n).
    */

    //Space Complexity = O(1) =>
    /* 
    * Uses only two integer pointers (left, right) and string length n.
    * No extra data structures or recursive call stack used.
    * Auxiliary memory remains constant regardless of input size n.
    */

    int firstMatchingIndex(string s) {

        int n = s.length();

        //Step 1: Initialization — Set left = 0 and right = n - 1. Needed to track opposite ends.
        int left = 0;
        int right = n - 1;

        //Step 2: Main traversal — Loop while left <= right. Needed to include middle index for odd n.
        while(left <= right){
            //Step 3: Condition check — If s[left] == s[right], return left. Guarantees smallest valid index.
            if(s[left] == s[right]){
                return left; //because left is smaller index
            }

            //Step 4: Update pointers — Increment left (left++) and decrement right (right--).
            left++;
            right--;
        }

        //Step 5: Return fallback — Return -1 after loop
        return -1;
    }
};