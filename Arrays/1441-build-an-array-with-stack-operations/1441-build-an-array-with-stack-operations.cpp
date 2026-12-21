class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        //Step 1 — Initialize:
        //ops = [] to store operations.
        vector<string> ops;

        //i = 0 pointing to next required element in target.
        //num = 1 tracking current stream value.
        int i = 0;
        int num = 1;

        //Step 2 — Traverse stream:
        while(i < target.size()){
            //Step 3 — Always emit "Push" to ops:
            ops.push_back("Push");
            
            //Step 4 — Decide keep vs discard:
            if(num == target[i]){
                i++; //keep it
            }
            else{
                ops.push_back("Pop");
            }

            //increment num
            num++;
        }  

        //Step 5 — Return result:
        return ops; 
    }
};