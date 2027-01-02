class Solution {
public:
    //Approach: String Concatenation (String Doubling) + Substring Search

    // Time Complexity = O(n) avg, O(n^2) worst =>
    /*
    * Length check takes O(1).
    * Concatenating s + s takes O(n) to copy 2n characters.
    * std::string::find runs in O(n) typical, O(n^2) worst-case (e.g., repeated chars).
    * Use KMP / Z-algorithm on s + s for guaranteed O(n) worst-case time.
    */

    // Space Complexity = O(n) => (NOT O(1))
    /*
    * doubled = s + s allocates a new string of size 2n -> O(n) auxiliary space.
    * Only boolean result is returned -> O(1) output space.
    */

    bool rotateString(string s, string goal) {
        
        // Step 1 — Length Guard: Unequal strings cannot be rotations; prevents false partial matches.
        if(s.length() != goal.length()){
            return false;
        }

        // Step 2 — Concatenate: Build doubled = s + s to hold all n rotations as contiguous substrings of length n.
        string doubled = s + s;

        // Step 3 — Search Substring: Check whether goal exists inside doubled (start index k in [0, n - 1]).
        bool found = (doubled.find(goal) != string::npos); //string::npos means "no position".

        //Step 4 — Return Result: True iff goal appears as a rotation of s.
        return found;

    }
};