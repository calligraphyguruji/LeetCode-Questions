class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        // Step 1: Initialization
        // Divide before multiplying to prevent 64-bit overflow
        auto lcm = [](long long u, long long v){

            return (u / gcd(u, v)) * v;
        };

        // Precompute pairwise and triple LCMs
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        //Set low, high
        long long low = 0;
        long long high = min(2000000000LL, 1LL * min({a,b,c})*n);

        //Step 2: Binary Search
        while(low < high){

            long long mid = low + (high - low)/2;

            long long cnt = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;

            //Step 3: Decision
            //Case 1:
            if(cnt < n){
                low = mid+1;
            }
            else{
                high = mid;
            }
        }

        //Step 4: return low, when high == low
        return static_cast<int>(low);
    }
};