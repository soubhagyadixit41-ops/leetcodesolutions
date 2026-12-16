class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        intervals.push_back(newInterval);
        sort(intervals.begin(),intervals.end(),[](vector<int>&a,vector<int>&b){
            return a[0]<b[0];
        });
        vector<vector<int>>ans;
        int prest = -1;
        int preend = -1;
        for(auto it : intervals){
            int st = it[0];
            int end = it[1];
            if(st>preend){
                ans.push_back({st,end});
                prest = st;
                preend = end;
            }
            else{
                ans.pop_back();
                ans.push_back({prest,max(preend,end)});
                preend = max(preend,end);
            }
        }
        return ans;
    }
};