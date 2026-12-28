class Solution {
public:
    string vow = "aeiou";
    int helper(string s , int k){
        int n = s.size();
        int r = 0, l = 0, count = 0;
        unordered_map<char,int>mpp;
        while(r<n){
            if(vow.find(s[r]) == string::npos){
                mpp.clear();
                l = r+1;
                r++;
                continue;
            }
            mpp[s[r]]++;
            while(mpp.size() > k && l<r){
                mpp[s[l]]--;
                if(mpp[s[l]] == 0){
                    mpp.erase(s[l]);
                }
                l++;
            }
           count += r-l+1;
            r++;
        }
        return count;
    }
    int countVowelSubstrings(string word) {
        int n = word.size();
        /*for(int i = 0 ; i<n ; i++){
            unordered_map<char,int>mpp;
            mpp['a'] = 0;
            mpp['e'] = 0;
            mpp['i'] = 0;
            mpp['o'] = 0;
            mpp['u'] = 0;
            for(int j = i ; j<n ; j++){
                if(mpp.find(word[j]) != mpp.end()){
                   mpp[word[j]]++;
                }
                else{break;}
                bool take = true;
                for(auto it : mpp){
                    if(it.second == 0){
                        take = false;
                        break;
                    }
                }
                if(take){count++;}
                }
        }
        return count;*/
        return helper(word,5) - helper(word,4);

    }
};