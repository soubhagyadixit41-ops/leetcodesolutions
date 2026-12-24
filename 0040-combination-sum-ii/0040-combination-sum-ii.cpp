class Solution {
public:
    void solve(int idx, int target, vector<int>& candidates, vector<int>& ds, vector<vector<int>>& ans) {
        if(target == 0) {
            ans.push_back(ds);
            return;
        }
        if(idx == candidates.size() || target < 0)
            return;

        ds.push_back(candidates[idx]);
        solve(idx + 1, target - candidates[idx], candidates, ds, ans);
        ds.pop_back();
        int i = idx + 1;
        while(i < candidates.size() && candidates[i] == candidates[idx]) {
            i++;
        }
        solve(i, target, candidates, ds, ans);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> ds;
        solve(0, target, candidates, ds, ans);
        return ans;
    }
};