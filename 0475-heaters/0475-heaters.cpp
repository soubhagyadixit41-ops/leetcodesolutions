class Solution {
public:
    bool check(int radius ,vector<int>& houses, vector<int>& heaters){
        int j = 0;
        for (int house : houses) {
            while (j < heaters.size() && heaters[j] < house - radius) {
                j++;
            }
            if (j == heaters.size() ||
                heaters[j] > house + radius) {
                return false;
            }
        }

        return true;
    }
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(houses.begin(), houses.end());
        sort(heaters.begin(), heaters.end());
        int st = 0;
        int end = 1e9;
        int ans  = 1e9;
        while(st<=end){
            int mid = st + (end-st)/2;
            if(check(mid,houses,heaters)){
                ans = mid;
                end = mid-1;
            }
            else st = mid+1;
        }
        return ans;
    }
};