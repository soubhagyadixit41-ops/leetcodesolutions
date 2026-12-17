class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        int n = temp.size();
        vector<int>nge(n);
        stack<int>st;
        for(int i = n-1 ; i >= 0 ; i--){
            while(!st.empty() && temp[st.top()] <= temp[i]){
                st.pop();
            }
            if(st.empty()){nge[i] = n;}
            else nge[i] = st.top();
            st.push(i);
        }
        vector<int>ans(n,0);
        for(int i = 0 ; i <n ; i++){
            if(nge[i] == n){continue;}
            int days = nge[i] - i;
            ans[i] = days;
        }
        return ans;
    }
};