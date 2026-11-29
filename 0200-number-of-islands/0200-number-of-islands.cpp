class Solution {
public:
    void dfs(int i, int j,vector<vector<bool>>& vis, vector<vector<char>>& grid ,int m, int n){

        //Base case
        if(i < 0 || j < 0 || i >= m || j >= n || vis[i][j] || grid[i][j] == '0'){
            return;
        }
        
        vis[i][j] = true ;
        //each node can have atmost four neighbours :
        dfs(i-1, j, vis, grid, m, n) ; //top
        dfs(i, j+1, vis, grid, m, n) ; //right
        dfs(i+1, j, vis, grid, m, n) ; //bottom
        dfs(i, j-1, vis, grid, m, n) ; //left

    }
    int numIslands(vector<vector<char>>& grid) {
        int islands = 0 ;
        int m = grid.size() ; //no. of rows
        int n = grid[0].size() ; //no. of columns

        vector<vector<bool>> vis(m, vector<bool>(n, false)) ;//vis[][] to mark visited 

        //traverse in grid : check every cell using dfs and count islands
        for(int i = 0; i < m ; i++){
            for(int j = 0 ; j < n; j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    dfs(i, j, vis, grid, m, n) ;
                    islands++ ;
                }
            }
        }

       //very important to return no. of islands
       return islands ;
    }
};