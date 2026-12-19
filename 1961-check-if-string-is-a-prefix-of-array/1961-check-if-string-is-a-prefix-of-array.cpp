class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string curr = "";
        for(string &s1 : words){
            curr += s1;
            if(curr == s){
                return true;
            }
        }
        return false;
    }
};