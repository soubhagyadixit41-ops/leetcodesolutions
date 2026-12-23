class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>mpp;
        int n = s.size();
        for(char ch : t){
            mpp[ch]++;
        }
        int m = mpp.size();

        int l = 0 , r = 0 , maxlen = 1e9 , cnt = 0;
        int st = -1;
        while(r<n){
            mpp[s[r]]--;
            if(mpp[s[r]] == 0){
                cnt++;
            }
            while(cnt == m && l<=r){
                if(maxlen > r-l+1){
                    maxlen = r-l+1;
                    st = l;
                }
                mpp[s[l]]++;
                if(mpp[s[l]] > 0){
                    cnt--;
                }
                l++;
            }
            r++;
        }
        if(st == -1){
            return "";
        }
        else return s.substr(st,maxlen);
    }
};