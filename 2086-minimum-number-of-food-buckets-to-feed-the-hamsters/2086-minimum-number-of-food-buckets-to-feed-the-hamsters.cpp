class Solution {
public:
    //Approach: Greedy Left-to-Right Coverage

    //Time Complexity = O(n) =>
    /* 
    * Single pass over string `hamsters` of length `n`.
    * Each index `i` is visited once with O(1) checks and updates.
    */

    //Space Complexity = O(1) =>
    /* 
    * Only constant scalar variables (`n`, `buckets`, `lastBucket`, `i`) used.
    * No extra arrays or input string copies created.
    */

    int minimumBuckets(string hamsters) {
        
        //1.) Intialization: 
        int n = hamsters.length();
        int buckets = 0;
        int lastBucket = -2; // no bucket at index -1

        //2.) Main traversal:
        for(int i = 0; i < n; i++){

            //Skip empty spots
            if(hamsters[i] == '.'){
                continue;
            }

            //3.) Conditions and decisions:
            if(lastBucket == i - 1){
                continue; //H at i is already fed
            }

            else if(i + 1 < n && hamsters[i+1] == '.'){
                buckets++; //place bucket
                lastBucket = i + 1; //at index i + 1
            }

            else if(i - 1 >= 0 && hamsters[i-1] == '.'){
                buckets++; //place bucket
                lastBucket = i - 1; //at index i - 1
            }

            else{ //impossible 
                return -1;
            }
        }

        //Finally Return the output
        return buckets;
    }
};