class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        int n = s.size();
        int m = sub.size();

        //1.) Initialization:
        vector<vector<bool>> mp(128, vector<bool>(128, false));

        for(int c = 0; c < 128; c++){
            mp[c][c] = true;
        }

        //2.) Load Mappings:
        //Mark valid single-step transitions [old_c -> new_c] for O(1) lookup
        for(auto& pair: mappings){

            auto old_c = pair[0];
            auto new_c = pair[1];
            mp[old_c][new_c] = true;
        }

        //3.) Slide Window
        for(int i = 0; i <= n - m; i++){
            bool match = true;

            //4.) Verify Match
            //Check all m characters in current window, break on first mismatch
            for(int j = 0; j < m; j++){
                if(!mp[sub[j]][s[i+j]]){
                    match = false;
                    break;
                }
            }

            // 5.) Return Answer: Return true immediately if full window matches
            if(match){
                return true;
            }
        }

        //otherwise false
        return false;
    }
};