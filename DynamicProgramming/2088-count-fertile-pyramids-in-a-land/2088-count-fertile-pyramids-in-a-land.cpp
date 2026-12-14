class Solution {
public:
    //Approach : DP(Bottom-Up + Top-Down) 

    //Time Complexity = O(m * n) =>
    /*
     * Two full passes over the m x n grid:
     * 1) Bottom-up pass for normal pyramids: m * n cells, O(1) work per cell.
     * 2) Top-down pass for inverse pyramids: m * n cells, O(1) work per cell.
     * Total = O(2 * m * n) = O(m * n).
     */

    //Space Complexity = O(n) =>
    /*
     * Only two 1D rolling arrays (prev and curr) of size n are allocated
     * to store DP states of the previous and current rows.
     * No m x n DP table is created.
     */


    int countPass(vector<vector<int>>& grid, int startRow, int endRow, int step){

        int n = grid[0].size();
        // Step 1: Initialization
        //Set total = 0. Create 1D array prev of size n (initialized to last row of grid for normal pyramids).
        int total = 0;
        vector<int> prev(grid[startRow]);

        // Step 2: Traverse rows (bottom-up if step == -1, top-down if step == 1)
        for(int r = startRow + step; r != endRow + step; r += step){

            vector<int> curr(n, 0);

            // Step 3: Transition & Boundary Check
            for(int c = 0; c < n; c++){

                if(grid[r][c] == 0){
                    curr[c] = 0;
                }
                else if(c == 0 || c == n - 1){
                    curr[c] = 1;// Border columns cannot expand wider
                }
                else{
                    curr[c] = 1 + min({prev[c - 1], prev[c], prev[c + 1]});
                }

                // Step 4: Accumulate valid pyramids (height >= 2)
                total += max(0, curr[c] - 1);
            }

            // Step 4 (cont.): Roll current row into prev
            prev = move(curr);
        }

        return total;
    }
    int countPyramids(vector<vector<int>>& grid) {
        
        int m = grid.size();

        // Normal pyramids (bottom-up) + Inverse pyramids (top-down)
        // Step 5: Return total
        return countPass(grid, m-1, 0, -1) + countPass(grid, 0, m-1, 1);
    }
};