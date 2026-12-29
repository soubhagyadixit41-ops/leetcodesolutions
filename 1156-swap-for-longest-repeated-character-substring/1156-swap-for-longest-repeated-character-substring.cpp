class Solution {
public:
    int maxRepOpt1(string text) {
        int n = text.size();
        vector<int>freq(26,0);
        for(char ch : text){
            freq[ch-'a']++;
        }
        int ans = 0;
        char ch = 'a';
        while(ch<='z'){
            int l = 0 ,r = 0 , diff =0;
            while(r<n){
                if(text[r] != ch){
                    diff++;
                }
                while(diff>1){
                    if(text[l] != ch){
                        diff--;
                    }   
                    l++;            
                }
                int len = r-l+1;
                ans = max(ans,min(len,freq[ch-'a']));
                r++;
            }
            ch++;
        }
        return ans;
    }
};