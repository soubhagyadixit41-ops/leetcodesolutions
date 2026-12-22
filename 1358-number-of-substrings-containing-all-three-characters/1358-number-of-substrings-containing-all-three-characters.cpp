class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int l = 0 ,r = 0 , cnt = 0;
        unordered_map<char,int>mpp;
        while(r<n){
            mpp[s[r]] = r;
            if(mpp.size() == 3){
                cnt += 1 + min(mpp['a'],min(mpp['b'],mpp['c']));
            }
            r++;
        }
        return cnt;
    }
};