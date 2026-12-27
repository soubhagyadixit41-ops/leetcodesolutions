class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size();
        unordered_map<char,vector<int>>mpp;
        unordered_map<char,vector<int>>mpp2;
        for(int i = 0 ; i<n ; i++){
            mpp[s[i]].push_back(i);
            mpp2[t[i]].push_back(i);
        }
        long long ans = 0;
        for(auto it : mpp){
            char ch = it.first;
            vector<int>indexes = it.second;
            vector<int>indexes2 = mpp2[ch];
            int k = indexes.size();
            for(int i = 0 ; i<k ; i++){
                ans += abs(indexes[i]-indexes2[i]);
            }
        }
        return ans;
    }
};