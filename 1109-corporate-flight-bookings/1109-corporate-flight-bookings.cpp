class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int>diff(n,0);
        for(auto it : bookings){
            int l = it[0]-1;
            int r = it[1]-1;
            int seat = it[2];
            diff[l] += seat;
            if(r+1<n){
                diff[r+1] -= seat;
            }
        }
        int sum = 0;
        for(int i = 0 ; i<n ; i++){
            sum += diff[i];
            diff[i] = sum;
        }
        return diff;
    }
};