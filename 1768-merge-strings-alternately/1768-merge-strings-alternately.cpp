class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n  = word1.size();
        int m = word2.size();
        int i = 0 ,j = 0;
        bool one = true;
        string ans = "";
        while(i<n && j<m){
            if(one){
                ans += word1[i];
                i++;
                one = false;
            }
            else{
                ans += word2[j];
                j++;
                one = true;
            }
        }
        while(i<n){ans += word1[i]; i++;}
        while(j<m){ans += word2[j]; j++;}
        return ans;
    }
};