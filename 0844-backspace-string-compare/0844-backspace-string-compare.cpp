class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int n = s.size();
        string s1 = "";
        for(int i = 0 ; i<n ; i++){
            if(s[i] == '#'){
                if(!s1.empty()){s1.pop_back();}
            }
            else
            s1.push_back(s[i]);
        }
        int m = t.size();
        string t1 = "";
        for(int i = 0 ; i<m ; i++){
            if(t[i] == '#'){
                if(!t1.empty()){t1.pop_back();}
            }
            else
            t1.push_back(t[i]);
        }
        if(s1.size() != t1.size()){return false;}
        for(int i = 0 ; i<s1.size() ; i++){
            if(s1[i] != t1[i]){
                return false;
            }
        }
        return true;
    }
};