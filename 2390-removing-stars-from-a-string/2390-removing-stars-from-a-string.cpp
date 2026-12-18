class Solution {
public:
    string removeStars(string s) {
        int n = s.size();
        stack<char>st;
        for(int i = 0 ; i<n ; i++){
            if(!st.empty() && s[i] == '*'){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }
        string curr = "";
        while(!st.empty()){
            curr += st.top();
            st.pop();
        }
        reverse(curr.begin(),curr.end());
        return curr;
    }
};