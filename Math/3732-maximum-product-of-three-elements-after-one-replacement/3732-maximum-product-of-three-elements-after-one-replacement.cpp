class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        //1.) Initialization — Set max1 = 0, max2 = 0 (64-bit integers) to store two largest absolute values.
        long long max1 = 0; //first largest
        long long max2 = 0; //second largest

        //Step 2: Main traversal — Loop through each num in nums, compute val = abs(num).
        for(int num : nums){
            int val = abs(num);

            //Step 3: Important condition — Compare val against max1 and max2
            if(val > max1){ //Order of updating matters
                max2 = max1; //update second largest
                max1 = val; //update first largest
            }
            else if(val > max2){
                max2 = val;
            }
        }

        //Step 5: Return final answer — Return max1 * max2 * 100000LL.
        return max1 * max2 * 100000LL; //10^5 = 100000LL
    }
};