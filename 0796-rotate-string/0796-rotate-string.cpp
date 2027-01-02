class Solution {
public:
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