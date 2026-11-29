class Solution {
public:
    //Approach : DSU(Disjoint Set Union)

    // Time Complexity : O(n + Q * R * α(n))
    /* n = number of people, Q = requests.size(), R = restrictions.size()
    * Initialization: O(n) to set parent[i] = i and rank[i] = 0
    * Outer loop runs Q times (once per request)
    * Inside each request: up to R restriction checks, each calling find() twice
    * Each find() takes O(α(n)) amortized (inverse Ackermann, ~O(1))
    * Total: O(n + Q * R * α(n)) -> with n, Q, R <= 1000, ~10^6 ops (fast)
    */

    // Space Complexity : O(n) auxiliary  [O(n + Q) including output]
    /* parent and rank arrays: O(n)
    * find() recursion stack: O(α(n)) amortized (~O(1))
    * result vector: O(Q) output space
    */
    
    //Make DSU functions   
    vector<int> parent;
    vector<int> rank;

    int find(int x){

        if(x == parent[x])
            return x;

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y){
        int x_parent = find(x);
        int y_parent = find(y);

        if(x_parent == y_parent)
            return;
        
        //Case-1:
        if(rank[x_parent] > rank[y_parent]){
            parent[y_parent] = x_parent;
        }

        //Case-2:
        else if(rank[x_parent] < rank[y_parent]){
            parent[x_parent] = y_parent;
        }
        //Case-3:
        else{
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }

    }
    
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        //1.) Initialization: DSU, result
        // (parent[i] = i, rank[i] = 0)
        parent.resize(n);
        rank.resize(n, 0);

        for(int i = 0; i < n; i++){
            parent[i] = i;
        }

        vector<bool> result;

        //2.) Main Traversal
        // Loop through each [u, v] in requests
        for(auto& req : requests){
            // Step 3: Important Conditions and Decisions
            int u = req[0];
            int v = req[1];

            int pu = find(u); //parent u
            int pv = find(v); //parent v

            // Already in same group -> safe, append true and skip checks
            if(pu == pv){
                result.push_back(true);
                continue; //go to next
            }

            // Check if merging pu and pv connects any restricted pair
            bool ok = true;

            for(auto& res : restrictions){
                int px = find(res[0]);
                int py = find(res[1]);

                if( (px == pu && py == pv) || (px == pv && py == pu) ){
                    ok = false;
                    break;
                }
            }

            // Step 4: Update Data Structures
            // Merge only when no restriction is violated
            if(ok == true){
                Union(pu, pv);
            }

            result.push_back(ok);
        }

        //5.) Return Final Answer
        return result;

    }
};