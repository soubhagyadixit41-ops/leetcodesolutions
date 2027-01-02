class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>mpp;
        for(char ch : t){
            mpp[ch]++;
        }
        int l = 0 ,r = 0 ,mini = 1e9;
        int idx = -1;
        int k = mpp.size();
        int cnt = 0;
        int n = s.size();
        while(r<n){
            mpp[s[r]]--;
            if(mpp[s[r]] == 0){
                cnt++;
            }  
            while(cnt == k && l <= r){
                if(r-l+1<mini){
                    mini = r-l+1;
                    idx = l;
                }
                mpp[s[l]]++;
                if(mpp[s[l]]>0){
                    cnt--;
                } 
                l++;
            }
            r++;
        }
        if(idx == -1){
            return "";
        }
        else return s.substr(idx,mini);
    }
};