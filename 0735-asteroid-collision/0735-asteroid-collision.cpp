class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        stack<int>st;
        for(int i = 0 ; i<n ; i++){
            if(st.empty()){st.push(asteroids[i]);continue;}
            bool push = true;
            while(!st.empty() && st.top() > 0 && asteroids[i]<0){
                if(abs(st.top()) < abs(asteroids[i])){
                    st.pop();
                }
                else if(abs(st.top()) == abs(asteroids[i])) {
                    push = false;
                    st.pop();
                    break;
                }
                else{
                    push = false;
                    break;
                }
            }
            if(push){
                st.push(asteroids[i]);
            }
        }
        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};