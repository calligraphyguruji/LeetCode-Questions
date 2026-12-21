class Solution {
public:
    //Approach: Hash Set

    // Time Complexity = O(n) average (O(n^2) worst-case) =>
    /*
    * Loop 1 runs n times; hashSet.insert(num) takes O(1) average -> O(n).
    * Loop 2 runs n times; hashSet.count(i) takes O(1) average -> O(n).
    * result.push_back(i) takes O(1) amortized.
    * Total: O(n) + O(n) = O(n) average.
    * Worst-case: O(n^2) if all keys collide in unordered_set.
    */

    // Space Complexity = O(n) =>
    /*
    * hashSet stores up to n distinct elements -> O(n) auxiliary space.
    * result holds missing numbers (output space, up to n - 1 elements).
    * Total auxiliary space: O(n).
    */

    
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

            if(!hashSet.count(i)){ //if not present in hashSet means missing number
                result.push_back(i); //add that number in result array
            }
        }

        //4.) Finally return the output
        return result;
    }
};