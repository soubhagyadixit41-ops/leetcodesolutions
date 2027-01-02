class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0 , r = 0 , maxi = 0 ;
        vector<int>hash(26,0);
        while(r<n){
            int val = s[r]-'A';
            hash[val]++;
            int m = *max_element(hash.begin(),hash.end());
            while(r-l+1-m > k && l<=r){
                hash[s[l]-'A']--;
                l++;
                m = *max_element(hash.begin(),hash.end());
            }
            maxi = max(maxi,r-l+1);
            r++;
        }
        return maxi;
    }
};