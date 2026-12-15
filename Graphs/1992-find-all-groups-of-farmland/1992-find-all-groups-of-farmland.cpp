class Solution {
public:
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