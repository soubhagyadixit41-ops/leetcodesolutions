class Solution {
public:
    int countVowelSubstrings(string word) {
        int count = 0;
        int n = word.size();
        for(int i = 0 ; i<n ; i++){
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
        return count;
    }
};