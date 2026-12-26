class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,int>> ref;
        for(int i = 0; i < n; i++) {
            ref.push_back({position[i], speed[i]});
        }
        sort(ref.begin(), ref.end());
        stack<double> st;
        for(int i = n-1; i >= 0; i--) {
            double time = (double)(target - ref[i].first) / ref[i].second;
            if(st.empty() || time > st.top()) {
                st.push(time);
            }
        }
        return st.size();
    }
};