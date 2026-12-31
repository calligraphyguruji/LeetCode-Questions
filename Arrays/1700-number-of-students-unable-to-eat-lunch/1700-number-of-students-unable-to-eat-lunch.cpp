class Solution {
public:
    //Approach: Counting Students(Frequency Counting)

    //Time Complexity = O(n) =>
    /*
    * One loop over `students` (n iterations) to fill `cnt0` and `cnt1`.
    * One loop over `sandwiches` (at most n iterations) to serve or break.
    * Total = O(n) + O(n) = O(n).
    */

    //Space Complexity = O(1) =>
    /*
    * Uses only two integer counters (`cnt0`, `cnt1`).
    * No extra array, stack, or queue allocated.
    * Memory stays constant regardless of input size n.
    */

    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        
        //1.)Initialization:
        //Count how many students want circular (cnt0) and how many want rectangular (cnt1).
        int cnt0 = 0, cnt1 = 0;
        for (int s : students) {
            if (s == 0) cnt0++;
            else cnt1++;
        }

        //2.) Main traversal :
        //Scan sandwiches from index 0 to n - 1 (top to bottom).
        for(int sand : sandwiches){

            //3.) Decision check
            //If sandwich is 0 and cnt0 > 0 → serve one student (cnt0--).
            if(sand == 0 && cnt0 > 0){
                cnt0--;
            }

            //Else if sandwich is 1 and cnt1 > 0 → serve one student (cnt1--).
            else if(sand == 1 && cnt1 > 0){
                cnt1--;
            }

            else{
                //Else → no student wants this top sandwich → stop (deadlock reached).
                break;
            }
        }

        //Finally return the total cnt0 + cnt1;
        return cnt0 + cnt1;
    }
};