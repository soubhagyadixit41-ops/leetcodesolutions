class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](vector<int>&a , vector<int>&b){
            return a[0]<b[0];
        });
        int ps = -1e9;
        int pe = -1e9;
        int count = 0;
        for(auto it : intervals){
            int s = it[0];
            int e = it[1];
            if(s>=pe){
                ps = s;
                pe = e;
                continue;
            }
            else {
                ps = max(ps,s);
                pe = min(e,pe);
                count++;
            }
        }
        return count;
    }
};