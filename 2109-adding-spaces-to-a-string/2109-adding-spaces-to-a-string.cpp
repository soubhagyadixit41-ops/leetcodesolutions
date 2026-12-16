class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        set<int>st;
        for(int i = 0 ; i<spaces.size() ; i++){
            st.insert(spaces[i]-1);
        }
        string ans = "";
        if(st.find(-1) != st.end()){
            ans += " ";
        }
        for(int i = 0 ; i<s.size() ; i++){
            ans += s[i];
            if(st.find(i) != st.end()){
                ans += " ";
            }
        }
        return ans;
    }
};