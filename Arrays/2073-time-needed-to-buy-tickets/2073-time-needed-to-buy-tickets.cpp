class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        
        //1.) Initialize t = tickets[k] and ans = 0.
        int t = tickets[k];
        int ans = 0;

        //2.) Traverse i from 0 to n - 1.
        for(int i = 0; i < tickets.size(); i++){

            //3.)If i <= k, add min(tickets[i], t) to ans.
            if(i <= k){
                ans += min(tickets[i], t);
            }

            //4.) Else (i > k), add min(tickets[i], t - 1) to ans
            else{
                ans += min(tickets[i], t - 1);
            }
        }

        //5.) Finally return the answer
        return ans;
    }
};