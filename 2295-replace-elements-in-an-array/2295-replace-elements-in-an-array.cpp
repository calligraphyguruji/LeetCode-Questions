class Solution {
public:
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