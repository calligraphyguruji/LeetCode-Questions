class Solution {
public:
    typedef tuple<int, int, int> T;
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        
        //empty 2d vector to store the output
        vector<vector<int>> result;

        //min-Heap to store smallest numbers {sum, u, v}
        priority_queue<T, vector<T>, greater<T>> pq;

        int m = nums1.size(), n = nums2.size();

        for(int i = 0; i < min(m, k); i++){

            pq.push({nums1[i] + nums2[0], i, 0});
        }

        while(k > 0 && !pq.empty()){

            auto [sum, i, j] = pq.top();
            pq.pop();
            result.push_back({nums1[i],nums2[j]});
            
            if(j + 1 < n){
                pq.push({nums1[i] + nums2[j+1], i, j+1});
            }

            k--;
        }

        //Finally Return the answer
        return result;
    }
};