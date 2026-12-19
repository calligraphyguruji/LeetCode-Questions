class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        
        //1.) Initialize a counter variable
        int maxOne = 0; //stores maximum consecutive ones found so far
        int curr = 0; //to check current consecutive ones


        //2.) Loop through each number in nums
        for(int num: nums){
           
            //2.a) check condition
            if(num == 1){
                curr++;
                maxOne = max(maxOne, curr); //Update the maxOne
            }
            else { //if any 0 found reset the curr counter
                curr = 0;
            }
        }

        //3.) Finally return the count
        return maxOne;
    }
};