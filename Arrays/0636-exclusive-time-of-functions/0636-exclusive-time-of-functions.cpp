class Solution {
public:
    
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        
        //Step 1: Initialization
        //Create ans array of size n, initialized to 0
        vector<int> ans(n, 0);

        //Create empty stack st to track active function IDs
        stack<int> st;

        //Set prevTime = 0 to mark start boundary of current running interval.
        int prevTime = 0;

        //Step 2: Main Traversal
        //Iterate through each log string in logs in order.
        for(string& log : logs){

            //Parse id, type ("start" or "end"), and time
            size_t p1 = log.find(':');
            size_t p2 = log.find(':', p1 + 1); 
            int id = stoi(log.substr(0, p1)); //stoi => converts string into int
            string type = log.substr(p1 + 1, p2 - p1 - 1);
            int time = stoi(log.substr(p2 + 1));

            // Step 3: Decision on Event Type
            if(type == "start"){
                // Case "start":
                // If st is not empty, credit caller the units it ran before time.
                if(!st.empty()){
                    ans[st.top()] += time - prevTime;
                }

                // Push new function ID onto stack.
                st.push(id);

                // New function begins at start of unit time.
                prevTime = time;
            }
            else{
                // Case "end":
                // Pop top ID from stack (guaranteed to equal id).
                st.pop();
                // Ending at end of time includes unit time itself (+1).
                ans[id] += time - prevTime + 1;

                // Any resumed caller restarts at beginning of unit time + 1.
                prevTime = time + 1;
                // Note: consecutive end:5 then start:6 sets prevTime = 6,
                // then start adds 6 - 6 = 0 to caller automatically.
            }
        }

        // Step 4: Return Answer
        // Return ans after processing all logs.
        return ans;
    }
};