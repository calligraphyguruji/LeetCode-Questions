class Solution {
public:
    int minLights(vector<int>& lights) {
        
        int n = lights.size();
        //Step 1: Initialization
        //Create integer array maxEnd of size n, filled with -1.
        vector<int> maxEnd(n, -1);

        //Step 2: Record interval endpoints
        for(int i = 0; i < n; i++){
            
            if(lights[i] > 0){
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);
                maxEnd[L] = max(maxEnd[L], R);
            }
        }

        //Step 3: Initialize greedy sweep state
        int litSoFar = -1;//farthest index lit by existing bulbs seen so far
        int coveredSoFar = -1;//farthest index covered by added bulbs
        int ans = 0;

        //Step 4: Single left-to-right sweep
        for(int i = 0; i < n; i++){

            litSoFar = max(litSoFar, maxEnd[i]);
            
            if(i > litSoFar && i > coveredSoFar){
                ans++;
                coveredSoFar = i + 2;
            }
        }

        //Step 5: Return final answer
        return ans;
    }
};