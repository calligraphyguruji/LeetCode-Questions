class Solution {
public:
    //Approach: Hash-Map(Value-to-Index Mapping)

    // Time Complexity = O(n + m) =>
    /*
     * - O(n) to build the initial value-to-index map `pos` for all `n` elements in `nums`.
     * - O(m) to process all `m` operations, where each map lookup, erase, and insert takes O(1) average time.
     */

    // Space Complexity = O(n) =>
    /*
     * - Auxiliary space is O(n) for the `pos` hash map, which stores at most `n` active entries
     *   (erasing `oldVal` on each replacement keeps map size fixed at `n`).
     * - In-place updates on `nums` require no extra array allocation.
     */


    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        int n = nums.size();
        
        //Step 1 (Initialization):
        //Build map pos storing pos[nums[i]] = i for all 0 <= i < n.
        unordered_map<int, int> pos;

        for(int i = 0; i < n; i++){
            pos[nums[i]] = i;
        }

        //Step 2 (Main traversal):
        //Iterate through each [oldVal, newVal] in operations.
        for(auto& operation : operations){

            int oldVal = operation[0];
            int newVal = operation[1];

            //Step 3 (Lookup): Fetch idx = pos[oldVal]
            int idx = pos[oldVal];

            //Step 4 (Update state)
            //Set nums[idx] = newVal, remove oldVal from pos, set pos[newVal] = idx
            nums[idx] = newVal;           
            pos.erase(oldVal);
            pos[newVal] = idx;

        }

        //Step 5 (Return): Return nums.
        return nums;
    }
};