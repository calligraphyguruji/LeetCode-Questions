class Solution {
public:
    //Approach : Brute Force

    //Time Complexity = O(n * logn) =>
    /* Compute dist : O(n)
    * Sorting : O(n * logn)
    */

    //Space Complexity = O(n) =>
    /* Sorting stack space : O(logn)
    * Output array : O(n)
    */


    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        int n = points.size();

        // Step 1: Compute dist = x*x + y*y for all n points, store {dist, index}
        vector<pair<int, int>> dists;
        dists.reserve(n);

        for(int i = 0; i < n; i++){
            int x = points[i][0];
            int y = points[i][1];

            dists.push_back({x * x + y * y, i});
        }

        // Step 2: Sort in ascending order by dist
        sort(dists.begin(), dists.end());

        // Step 3: Return the first k points
        vector<vector<int>> ans;
        ans.reserve(k);
       
        for(int i = 0; i < k; i++){
            ans.push_back(points[dists[i].second]);
        }

        return ans;
    }
};