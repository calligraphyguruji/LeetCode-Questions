class Solution {
public:
    //Approach: Two-Level Topo-Sort
    
    //Time Complexity = O(n + E) =>
    /*
    * Let E = total dependencies across beforeItems (sum of beforeItems[i].size()).
    * After Step 1, total groups m <= original_m + n <= 2n, so O(m) = O(n).
    * - Step 1 (Normalize Groups): O(n) loop over all items.
    * - Step 2 (Build Graphs): O(n + E) to iterate items and add item/group edges.
    * - Step 3 (Topo Sort): O(n + E) for itemGraph + O(m + E) for groupGraph = O(n + E).
    * - Step 4 & 5 (Bucket + Build Result): O(n + m) = O(n).
    * Total = O(n + E).
    */

    //Space Complexity = O(n + E) =>
    /*
    * - itemGraph + itemIndegree: O(n + E) for n nodes and E edges.
    * - groupGraph + groupIndegree: O(m + E) <= O(n + E) for <= 2n groups and <= E edges.
    * - BFS queues, itemOrder, groupOrder, groupBuckets: O(n + m) = O(n).
    * - Output result: O(n).
    * Total Auxiliary Space = O(n + E).
    */

    // Kahn's BFS topological sort helper
    vector<int> topoSort(vector<vector<int>>& graph, vector<int>& indegree){
        
        queue<int> q;
        for(int i = 0; i < (int)indegree.size(); i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        vector<int> order;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            order.push_back(curr);

            for(int next : graph[curr]){
                if(--indegree[next] == 0){
                    q.push(next);
                }
            }
        }

        return order;
    }


    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // Step 1: Normalize Groups
        // Assign each -1 item a unique group ID so ungrouped items stay independent.
        for(int i = 0; i < n; i++){
            if(group[i] == -1)
                group[i] = m++;
        }

        // Step 2: Build Both Graphs
        //Create itemGraph(size n) and itemIndegree(size n)
        vector<vector<int>> itemGraph(n); // 2D vector adjacency list
        vector<int> itemIndegree(n, 0);

        //Create groupGraph(size m) and groupIndegree(size m)
        vector<vector<int>> groupGraph(m); // 2D vector adjacency list
        vector<int> groupIndegree(m, 0);

        //For each i and u in beforeItems[i]
        for(int i = 0; i < n; i++){
            for(int u : beforeItems[i]){
                itemGraph[u].push_back(i); //add edge u-->i
                itemIndegree[i]++;


                if(group[u] != group[i]){
                    groupGraph[group[u]].push_back(group[i]); //add edge group[u] --> group[i]
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 3: Topological Sort Both Graphs
        //Run Kahn's BFS on itemGraph-->itemOrder
        //Run Kahn's BFS on groupGraph--->groupOrder
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        //Check for cycles
        if((int)itemOrder.size() < n || (int)groupOrder.size() < m){
            return {};
        }

        // Step 4: Bucket items by Group
        //iterate item i in itemOrder
        vector<vector<int>> groupBuckets(m);
        for(int item : itemOrder){
            //append item to groupBuckets[group[item]]
            groupBuckets[group[item]].push_back(item);
        }

        // Step 5: Build Answer
        //iterate g in groupOrder
        vector<int> result;
        result.reserve(n);

        for(int g : groupOrder){
            //append all items in groupBuckets[g] to result
            for(int item : groupBuckets[g]){

                result.push_back(item);
            }
        }
       
        return result;
    }
};