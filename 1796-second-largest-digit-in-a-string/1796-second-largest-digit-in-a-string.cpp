class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        set<int>st;
        for(int i = 0 ; i<n ; i++){
            int val = s[i]-'0';
            if(val>=0 && val<=9){
                st.insert(val);
            }
        }
        int k = st.size();
        if(k<=1){
            return -1;
        }
        int p = 0;
        for(int it : st){
            if(p == k-2){
                return it;
            }
            p++;
        }
        return -1;
    }
};