class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = num.size();
        stack<char>st;
        for(int i = 0 ; i<n ; i++){
            while(!st.empty() && k>0 && st.top() > num[i]){
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        while(!st.empty() && k>0){st.pop() ; k--;}
        if(st.empty()){
            return "0";
        }
        string curr = "";
        while(!st.empty()){
            curr += st.top();
            st.pop();
        }
        int i = curr.size()-1;
        while(i>=0 && curr[i] == '0'){curr.pop_back();i--;}
        if(curr.size() == 0){
            return "0";
        }
        reverse(curr.begin(),curr.end());
        return curr;
    }
};