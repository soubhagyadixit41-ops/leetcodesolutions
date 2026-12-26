class Solution {
public:
    vector<double> getCollisionTimes(vector<vector<int>>& cars) {
        int n = cars.size();
        vector<double> ans(n, -1.0);

        stack<int> st;
        for(int i = n-1; i >= 0; i--) {
            int pos = cars[i][0];
            int speed = cars[i][1];
            while(!st.empty()) {
                int j = st.top();
                int pos2 = cars[j][0];
                int speed2 = cars[j][1];

                if(speed <= speed2) {
                    st.pop();
                }
                else {
                    double time = (double)(pos2-pos) / (speed-speed2);
                    if(ans[j] != -1.0 && time > ans[j]) {
                        st.pop();
                    }
                    else {
                        ans[i] = time;
                        break;
                    }
                }
            }
            st.push(i);
        }

        return ans;
    }
};