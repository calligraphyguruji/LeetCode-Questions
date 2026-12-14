class Solution {
public:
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