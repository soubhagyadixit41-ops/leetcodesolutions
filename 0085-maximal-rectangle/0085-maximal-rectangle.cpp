class Solution {
public:
    void findpse(vector<int>arr,vector<int>&pse){
        int n = arr.size();
        stack<int>st;
        for(int i = 0;i<n ; i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(st.empty()){
                pse[i] = -1;
            }
            else pse[i] = st.top();
            st.push(i);
        }
    }
    void findnse(vector<int>arr,vector<int>&nse){
        int n = arr.size();
        stack<int>st;
        for(int i = n-1;i>=0 ; i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(st.empty()){
                nse[i] = n;
            }
            else nse[i] = st.top();
            st.push(i);
        }
    }
    int largesthis(vector<int>arr){
        int n = arr.size();
        vector<int>nse(n);
        vector<int>pse(n);
        findnse(arr,nse);
        findpse(arr,pse);
        int maxi = 0;
        for(int i = 0 ; i<n ; i++){
            int l = pse[i];
            int r = nse[i];
            maxi = max(maxi , (r-l-1)*arr[i]);
            }
            return maxi;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>>prefix(n,vector<int>(m,0));
        for(int j = 0 ; j<m ; j++){
            int sum = 0;
            for(int i = 0 ; i<n ; i++){
                if(matrix[i][j] == '1'){
                    sum++;
                }
                else if(matrix[i][j] == '0'){
                    sum = 0;
                }
                prefix[i][j] = sum;
            }
        }
        int maxarea = 0 ;
        for(int i = 0 ; i<n ; i++){
            maxarea = max(maxarea , largesthis(prefix[i]));
        }
        return maxarea;
    }
};