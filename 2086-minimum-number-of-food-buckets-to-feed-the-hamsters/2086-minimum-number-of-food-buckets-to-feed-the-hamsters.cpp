class Solution {
public:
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
                lastBucket = i + 1; //at index i + 1
                buckets++; //place bucket
            }

            else if(i - 1 >= 0 && hamsters[i-1] == '.'){
                lastBucket = i - 1; //at index i - 1
                buckets++; //place bucket
            }

            else{ //impossible 
                return -1;
            }
        }


        return buckets;
    }
};