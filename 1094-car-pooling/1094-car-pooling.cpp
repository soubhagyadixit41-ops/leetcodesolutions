class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int n = trips.size();
        vector<int>diff(1000,0);
        for(auto it : trips){
            int pass = it[0];
            int l = it[1];
            int r = it[2];
            diff[l] += pass;
            if(r<1000){
                diff[r] -= pass;
            }
        }
        int sum = 0;
        int maxi = 0;
        for(int i = 0 ; i<1000 ; i++){
            sum += diff[i];
            maxi = max(maxi,sum);
        }
        return  maxi <= capacity;
    }
};