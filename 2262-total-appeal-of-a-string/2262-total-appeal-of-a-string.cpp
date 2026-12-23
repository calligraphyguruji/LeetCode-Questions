class Solution {
public:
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