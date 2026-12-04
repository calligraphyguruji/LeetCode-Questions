class Solution {
public:
    int dfs(vector<vector<int>>& grid, int i, int j){

        int m = grid.size(); //row size
        int n = grid[0].size(); //column size

        //Base-case & Boundary Check
        if(i < 0 || j < 0 || i >= m || j >= n || grid[i][j] == 0){
            return 0;
        }

        //Mark current cell visited by changing into water
        grid[i][j] = 0;

        //Traverse in 4 directions
        int area = 1;
        area += dfs(grid, i-1, j); //up
        area += dfs(grid, i+1, j); //down
        area += dfs(grid, i, j-1); //left
        area += dfs(grid, i, j+1); //right
        

        //return the area of current island
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        
        int m = grid.size(); //row size
        int n = grid[0].size(); //column size

        int maxArea = 0; //to track maximum Area founded so far.

        //Traverse the grid and check
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                
                // Start DFS only on unvisited land
                if(grid[i][j] == 1){
                                       
                    maxArea = max(maxArea, dfs(grid, i, j));                   
                }
            }
        }

        return maxArea;
    }
};