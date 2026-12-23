class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        unordered_map<char,int>mpp;
        int l = 0 ,r = 0 , maxlen = 0,maxfreq = 0;
        while(r<n){
            mpp[s[r]]++;
            maxfreq = max(maxfreq,mpp[s[r]]);
            int change = r-l+1-maxfreq;
            if(change>k){
                mpp[s[l]]--;
                l++;
            }
            maxfreq = 0;
            for(auto it : mpp){
                maxfreq = max(maxfreq,it.second);
            }
            if(r-l+1-maxfreq <= k){
                maxlen = max(maxlen , r-l+1);
            }
            r++;
        }
        return maxlen;
    }
};