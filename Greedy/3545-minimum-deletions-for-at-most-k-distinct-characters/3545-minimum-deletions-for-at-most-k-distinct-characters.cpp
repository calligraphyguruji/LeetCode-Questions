class Solution {
public:
    int minDeletion(string s, int k) {
        
        // 1.) Frequency array for 'a' to 'z'
        vector<int> freq(26, 0);
        
        for(char ch : s){
            freq[ch - 'a']++;
        }

        //2.) Sort descending so the k largest frequencies sit at indices 0..k-1
        sort(freq.begin(), freq.end(), greater<int>());

        // 3. Sum everything after index k-1 (extra chars + trailing 0s)
        int d = 0; //no. of deletions

        for(int i = k; i < 26; i++){
            d += freq[i];
        }

        //4.) Finally return the answer
        return d;

    }
};