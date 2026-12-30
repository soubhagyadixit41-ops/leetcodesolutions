class Solution {
public:
    long long countPairs(vector<string>& words) {
        unordered_map<string,long long>mpp;
        int n = words.size();
        for(int i = 0 ; i<n ; i++){
            string s = words[i];
            int m = s.size();
            string curr = "";
            for(int j = 1 ; j<m ; j++){
                int val =(s[j]-s[j-1]+26)%26;
                curr.push_back(val);
            }
            mpp[curr]++;
        }
        long long ans = 0;
        for(auto it : mpp){
            long long k = it.second;
            ans += (k)*(k-1)/2;
        }
        return ans;
    }
};