class Solution {
public:
    //Approach: Hierholzer's Algorithm (Iterative Directed Eulerian Path)

    // Time Complexity = O(n), where n = pairs.size() =>
    /*
    * 1. Build adj and deg maps: iterate over all n pairs -> O(n) average.
    * 2. Find start node: scan at most 2n unique nodes in deg -> O(n).
    * 3. Hierholzer's DFS: each of the n edges is pushed and popped once -> O(n).
    * 4. Reverse path (size n + 1) and build n result pairs -> O(n).
    * Total = O(n) average.
    */

    // Space Complexity = O(n), where n = pairs.size() =>
    /*
    * 1. adj stores n directed edges across at most 2n nodes -> O(n).
    * 2. deg stores at most 2n unique nodes -> O(n).
    * 3. Iterative stack and path vector each hold at most n + 1 nodes -> O(n).
    * 4. Output result vector stores n pairs -> O(n).
    * Total Auxiliary Space = O(n), Output Space = O(n).
    */

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        
        //1.) Initialization:
        unordered_map<int, vector<int>> adj; //adjacency list
        unordered_map<int, int> deg; //to track degree out[u] - in[u]

        for(auto& pair : pairs){
            int u = pair[0]; //pair[u, v] : pair[0] = u
            int v = pair[1]; //pair[1] = v

            adj[u].push_back(v); //make connection of the edge u-->v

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