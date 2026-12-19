class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        
        //1.) Make a hash set to store numbers of nums
        unordered_set<int> hashSet;

        //create an empty result array
        vector<int> result;

        //2.) Loop through each num in nums
        for(int num : nums){

            //2.a) Insert num in hash set
            hashSet.insert(num);
   
        }

        //3.) Find missing number in range[1....n]
        for(int i = 1; i <= nums.size(); i++){

            if(!hashSet.count(i)){
                result.push_back(i);
            }
        }

        //4.) Finally return the output
        return result;
    }
};