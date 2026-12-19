class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        //1.) Maintain an empty string result
        string result;

        //2.) Loop through each word in words
        for(auto word : words){
            //2.a) Append word to built
            result += word;

            //Compare built with s. If equal, return true
            if(s == result){
                return true;
            }
        }

        //3.) Return false if loop finishes without match
        return false;
    }
};