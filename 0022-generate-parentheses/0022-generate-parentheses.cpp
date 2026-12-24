class Solution {
public:
    void helper(int open , int close , string &curr , vector<string>&ans, int n){
        if(open == 0 && close == 0){
            ans.push_back(curr);
            return;
        }
        if(open>0){
            curr.push_back('(');
            helper(open-1,close,curr,ans,n);
            curr.pop_back();
        }
        if(open<close){
            curr.push_back(')');
            helper(open,close-1,curr,ans,n);
            curr.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        string curr = "";
        helper(n,n,curr,ans,n);
        return ans ;
    }
};