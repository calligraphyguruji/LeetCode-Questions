class Solution {
public:
    vector<int> partitionLabels(string s) {
        
        int n = s.size();
        vector<int> result; //to store the output

        //Step 1: Start from index 0 and build partitions until end of string.
        int start = 0;
        
        while(start < n){
            // Step 2: Pick initial end at start.
            int end = start;

            // Step 3: Scan j from start to end (end grows dynamically as needed).
            for(int j = start; j <= end; j++){
                // Step 4: Search from the right to find last index of s[j].
                int lastIdx = n - 1;
                while(s[lastIdx] != s[j]){
                    lastIdx--;
                }

                // Step 5: Expand partition end to cover s[j]'s last occurrence.
                end = max(end, lastIdx);
            }

            // Step 6: Record size of completed partition [start..end].
            result.push_back(end - start + 1);

            // Step 7: Move start past current partition.
            start = end + 1;
        }
        
        // Step 8: Return all partition sizes.
        return result;

    }
};