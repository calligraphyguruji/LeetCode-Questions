class Solution {
public:
    //Approach: Doubled String (String Concatenation / Rotation) Trick

    //Time Complexity = O(n^2) =>
    /* 
     * - Building (s + s) takes O(n) time to copy 2n characters.
     * - Calling .find(s, 1) searches up to n starting positions (1 to n),
     *   and each position can compare up to n characters in the worst case.
     * - C++ std::string::find is not guaranteed linear, so worst-case is O(n * n) = O(n^2)
     *   (average case is often closer to O(n) in practice).
     */

    //Space Complexity = O(n) =>
    /* 
     * - (s + s) creates a temporary string of length 2n -> O(2n) = O(n) auxiliary space.
     * - Return value is a single boolean -> O(1) output space.
     */

    bool repeatedSubstringPattern(string s) {
        // Step 1: Double s so every cyclic rotation appears inside (s + s).
        //         Example: s = "abab" -> s + s = "abababab"
        // Step 2: Search for s starting from index 1 (skips original copy at index 0).
        // Step 3: Copy always exists again at index s.size().
        //         If first match appears BEFORE s.size(), s matches a shifted copy -> true.
        //         If first match is AT s.size(), only trivial second copy matched -> false.
        return (s + s).find(s, 1) < s.size();
    }
};