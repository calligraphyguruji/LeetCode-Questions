class Solution {
public:
    //Approach: Brute Force

    //Time Complexity = O(1) =>
    /*
    * Fixed domain size (0 <= timer <= 1000 → 1001 states max).
    * Even if filling lookup table [0..1000] (1001 ops) or checking
    * each rule once (at most 4 comparisons), work is constant.
    */

    //Space Complexity = O(1) =>
    /*
    * If using direct if / else if / else: no extra data structure.
    * If using lookup table [0..1000]: fixed 1001 strings (constant size,
    * independent of any growing input n).
    */

    string trafficSignal(int timer) {
        
        //Check Conditions:
        if(timer == 0){
            return "Green";
        }
        else if(timer == 30){
            return "Orange";
        }
        else if(30 < timer && timer <= 90){
            return "Red";
        }

        return "Invalid";
    }
};