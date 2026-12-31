class Solution {
public:
    //Approach: Degree Map (Hash Map) 

    //Time Complexity = O(n) =>
    /*
    * Loop runs over all n - 1 edges once: O(n).
    * unordered_map lookup/update is O(1) average per edge.
    * Total = O(n) average (O(n^2) worst case on hash collisions).
    */

    //Space Complexity = O(n) =>
    /*
    * unordered_map<int, int> deg stores degree count for up to n unique nodes.
    * Total auxiliary space = O(n).
    */


    int findCenter(vector<vector<int>>& edges) {
        
        //1.) Degree Map
        unordered_map<int, int> deg;

        int target = edges.size(); //n-1 

        //2.) Now check if any node is connected to n - 1 edges(outdegree or indegree == n - 1) => that is a center node
        for(auto& e : edges){
            int u = e[0];
            int v = e[1];

            if(++deg[u] == target){
                return u;
            }
            if(++deg[v] == target){
                return v;
            }
        }

        //3.) Finally if no center node found
        return -1;
    }
};