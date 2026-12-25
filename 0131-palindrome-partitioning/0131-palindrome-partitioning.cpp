class Solution {
public:
    bool ispalindrome(string s){
        int n = s.size();
        int i = 0 , j = n-1;
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    void helper(int idx , vector<string>&curr,vector<vector<string>>&ans, string &s){
        int n = s.size();
        if(idx == n){
            ans.push_back(curr);
            return;
        }
        for(int i = idx ; i < n ; i++){
            if(ispalindrome(s.substr(idx,i-idx+1))){
                curr.push_back(s.substr(idx,i-idx+1));
                helper(i+1,curr,ans,s);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>curr;
        helper(0,curr,ans,s);
        return ans;
    }
};