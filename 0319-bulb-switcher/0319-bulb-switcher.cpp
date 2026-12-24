class Solution {
public:
    int bulbSwitch(int n) {
        
        //Step 1: Handle base/input: invalid non-positive input
        if(n <= 0){
            return 0;
        }

        //Step 2: Compute square root
        //Step 3: Take floor value: Round down to integer floor(sqrt(n))
        int k = static_cast<int>(sqrt(n));

        //Step 4 — Return k
        return k;
    }
};