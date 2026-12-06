class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        
        //1.) Initialization:
        unordered_map<int, vector<int>> adj; //adjacency list
        unordered_map<int, int> deg; //to track degree out[u] - in[u]

        for(auto& pair : pairs){
            int u = pair[0];
            int v = pair[1];

            adj[u].push_back(v);

            deg[u]++; // u gains an outgoing edge
            deg[v]--; // v gains an incoming edge
        }

        //2.) Find the start node
        // Default to pairs[0][0] in case graph is an Eulerian circuit (all net degrees == 0)
        int start = pairs[0][0];
        for(auto& [node, netDeg] : deg){
            // Node with outDeg - inDeg == 1 is the unique head of an open chain
            if(netDeg == 1){
                start = node;
                break;
            }
        }

        // 3.) Iterative Post-Order DFS (Hierholzer's Algorithm):
        // Use explicit stack to avoid recursion overflow on chains up to 10^5
        stack<int> st;
        st.push(start);
        vector<int> path;

        while(!st.empty()){
            int u = st.top();           
            auto& neighbors = adj[u];

            if(!neighbors.empty()){
                int v = neighbors.back();
                neighbors.pop_back();

                st.push(v);
            }
            else{
                st.pop(); //u is popped
                path.push_back(u);
            }
        }

        // 4.) Reverse and Pair Up:
        // Post-order collects nodes end-to-start; reverse for forward Eulerian path
        reverse(path.begin(), path.end());

        vector<vector<int>> result;
        result.reserve(pairs.size());
        int n = (int)pairs.size();

        for(int i = 0; i < n; i++){
            result.push_back({path[i], path[i+1]});
        }   

        //Finally return the output
        return result;

    }
};