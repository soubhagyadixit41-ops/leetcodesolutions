class Solution {
public:
    string decodeString(string s) {
        stack<pair<string, int>> st;
        string ans = "";
        int num = 0;
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
            }
            else if (s[i] == '[') {
                st.push({ans, num});
                ans = "";
                num = 0;
            }
            else if (s[i] == ']') {
                auto [prev, k] = st.top();
                st.pop();
                string temp = "";
                while (k--) {
                    temp += ans;
                }
                ans = prev + temp;
            }
            else {
                ans += s[i];
            }
        }
        return ans;
    }
};
