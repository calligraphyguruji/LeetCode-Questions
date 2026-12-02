class Solution {
public:
    //Approach: DSU + Sorting

    //Time Complexity = O(m * α(n) + n log n) =>
    /* 
    * n = s.length(), m = pairs.size(), α(n) = inverse Ackermann (nearly O(1)).
    * Initialization: O(n) to fill parent and rank arrays.
    * Union m pairs: O(m * α(n)) using path compression + union by rank.
    * Grouping indices: O(n * α(n)) calling find(i) for n indices.
    * Sorting components: sum of k_i log(k_i) <= O(n log n) across all components.
    * Overall: O(m * α(n) + n log n).
    */

    //Space Complexity = O(n) =>
    /* 
    * parent and rank arrays: O(n).
    * groups map storing all n indices: O(n).
    * Temporary chars string per component: up to O(n) in worst case.
    * Overall Auxiliary Space: O(n).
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

        //Base-case
        if(x_parent == y_parent)
            return;

        //Case 1:
        if(rank[x_parent] > rank[y_parent]){
            parent[y_parent] = x_parent;
        }
        //Case 2:
        else if(rank[x_parent] < rank[y_parent]){
            parent[x_parent] = y_parent;
        }

        //Case 3:
        else{
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        //1.) Initialization :
        //Create DSU of size n (parent[i] = i, rank[i] = 0).
        int n = s.length();
        parent.resize(n);
        rank.resize(n, 0);

        for(int i = 0; i < n; i++){
            parent[i] = i;
        }

        //Step 2: Build Components
        //For each [a, b] in pairs, run union(a, b).
        for(auto& pair : pairs){
            int a = pair[0];
            int b = pair[1];

            Union(a, b);
        }

        //Step 3: Group Indices by Root
        //Loop i from 0 to n - 1; append i to groups[find(i)].
        unordered_map<int, vector<int>> groups;

        for(int i = 0; i < n; i++){
            groups[find(i)].push_back(i);
        }

        // Step 4: Sort characters within each component and place them back 
        for(auto& [root, indices] : groups){
            string chars;
            chars.reserve(indices.size());

            // Collect characters belonging to this component
            for(int idx : indices){
                chars.push_back(s[idx]);
            }

            // Sort characters lexicographically
            sort(chars.begin(), chars.end());

            // Place sorted characters at sorted indices in s
            for(int i = 0; i < indices.size(); i++){
                s[indices[i]] = chars[i];
            }
        }

        // Step 5: Return final smallest string
        return s;

    }
};