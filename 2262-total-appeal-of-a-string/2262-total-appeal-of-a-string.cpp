class Solution {
public:
    long long appealSum(string s) {
        unordered_map<char,int>mpp;
        int n = s.size();
        long long count = 0;
        int appeal = 0;
        for(int i = 0 ; i<n ; i++){
            char ch = s[i];
            int last;
            if(mpp.find(ch) == mpp.end()){
                last = -1;
            }
            else last = mpp[ch];
            count += (long long)(i-last)*(long long)(n-i);
            mpp[ch] = i;
        }
        return count;
    }
};