class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mpp;
        for(char ch : s){
            mpp[ch]++;
        }
        int n = mpp.size();
        if(n<=k){
            return 0;
        }
        int diff = n-k;
        set<pair<int,char>>st;
        for(auto it : mpp){
            st.insert({it.second,it.first});
        }
        int ans = 0;
        while(diff>0){
            auto it = *st.begin();
            ans += it.first;
            st.erase(st.begin());
            diff--;
        }
        return ans;
    }
};