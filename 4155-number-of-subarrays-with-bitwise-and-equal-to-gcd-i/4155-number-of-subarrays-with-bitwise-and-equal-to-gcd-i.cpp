class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        vector<tuple<int, int, int>>states;

        long long ans = 0;
        for(int x:nums) {
            vector<tuple<int, int, int>>nstates;

            states.push_back({x, x, 1});
            int g, b, cnt = 0;
            for(auto [gg, bb, cntt]:states) {
                gg = __gcd(gg, x);
                bb &= x;

                if(cnt == 0 or (g == gg and b == bb)) {
                    g = gg, b = bb;
                    cnt += cntt;
                } else {
                    nstates.push_back({g, b, cnt});
                    g = gg, b = bb, cnt = cntt;
                }
            }

            nstates.push_back({g, b, cnt});
            states = nstates;

            for(auto [g, b, cnt]:states) {
                if(g == b) {
                    ans += cnt;
                }
            }
        }

        return ans;
    }
};