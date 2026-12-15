class Solution {
public:
    //Approach: Greedy Top-Left Corner Expansion

    //Time Complexity = O(m * n) =>
    /* 
    * Outer loops visit each of m * n cells once.
    * Inner loops walk top edge (c2) and left edge (r2) of each rectangle at most once per group.
    * Total work across all rectangles <= 3 * m * n => O(m * n).
    */

    //Space Complexity = O(1) auxiliary, O(m * n) including output =>
    /* 
    * Auxiliary: O(1) — uses only fixed integer variables (m, n, r, c, r2, c2); no visited grid or stack.
    * Output: O(m * n) worst-case — checkerboard of 1x1 groups holds up to (m * n + 1) / 2 groups in result.
    */

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        
        //Step 1: Initialization
        //Store m = land.size(), n = land[0].size(), and empty result list ans.
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> result;

        //Step 2: Main traversal
        //Iterate r from 0 to m - 1, and c from 0 to n - 1.
        for(int r = 0; r < m; r++){
            for(int c = 0; c < n; c++){

                //Step 3: Top-left corner check
                //Skip cell if land[r][c] == 0.
                if(land[r][c] == 0){
                    continue;
                }

                //Skip cell if (r > 0 && land[r - 1][c] == 1) or (c > 0 && land[r][c - 1] == 1).
                if( (r > 0 && land[r-1][c] == 1) || (c > 0 && land[r][c-1] == 1) ){
                    continue;
                }

                //Step 4: Expand bounds
                //Set r2 = r, c2 = c.
                int r2 = r;
                int c2 = c;
                
                //Why: finds bottom-right corner without scanning interior cells or mutating land.
                //Increment c2 while c2 + 1 < n && land[r][c2 + 1] == 1.
                while(c2 + 1 < n && land[r][c2 + 1] == 1){
                    c2++;
                }

                //Increment r2 while r2 + 1 < m && land[r2 + 1][c] == 1.
                while(r2 + 1 < m && land[r2 + 1][c] == 1){
                    r2++;
                }

                //Step 5: Record & return
                //Append [r, c, r2, c2] to result
                result.push_back({r, c, r2, c2});
            }
        }

        //Return the result
        return result;

    }
};