class Solution {
public:
    void helper(int idx ,string &digits, string &curr , vector<string>&ans , vector<string> &words){
        int n = digits.size();
        if(idx >= n){
            ans.push_back(curr);
            return;
        }
        int digi = digits[idx]-'0';
        string options = words[digi];
        for(auto ch : options){
            curr.push_back(ch);
            helper(idx+1,digits,curr,ans,words);
            curr.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string>words = {"" , "" , "abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        string curr = "";
        vector<string>ans;
        helper(0,digits,curr,ans,words);
        return ans;
    }
};