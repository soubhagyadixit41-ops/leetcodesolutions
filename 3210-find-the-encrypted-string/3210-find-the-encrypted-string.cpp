class Solution {
public:
    string getEncryptedString(string s, int k) {
        int n = s.size();
        string t = "";
        for(int i = 0 ; i<n ; i++){
            char ch = s[(i+k)%n];
            t.push_back(ch);
        }
        return t;
    }
};