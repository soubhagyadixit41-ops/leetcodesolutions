class Solution {
public:
    void count(int low, int mid, int high,vector<pair<int,int>>& nums, vector<int>& ans) {
        int l = low;
        int r = mid + 1;
        while (l <= mid) {
            while (r <= high && nums[r].first < nums[l].first) {
                r++;
            }
            ans[nums[l].second] += r - (mid + 1);
            l++;
        }
    }
    void merge(int low, int mid, int high,vector<pair<int,int>>& nums) {
        vector<pair<int,int>> temp;
        int l = low;
        int r = mid + 1;
        while (l <= mid && r <= high) {
            if (nums[l].first <= nums[r].first) {
                temp.push_back(nums[l]);
                l++;
            }
            else {
                temp.push_back(nums[r]);
                r++;
            }
        }
        while (l <= mid) temp.push_back(nums[l++]);

        while (r <= high) temp.push_back(nums[r++]);

        for (int i = low; i <= high; i++) {
            nums[i] = temp[i - low];
        }
    }

    void mergesort(int low, int high, vector<pair<int,int>>& nums , vector<int>& ans) {

        if (low >= high) return;

        int mid = low + (high - low) / 2;

        mergesort(low, mid, nums, ans);
        mergesort(mid + 1, high, nums, ans);

        count(low, mid, high, nums, ans);

        merge(low, mid, high, nums);
    }

    vector<int> countSmaller(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        vector<pair<int,int>> arr;
        for (int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});
        }
        mergesort(0, n - 1, arr, ans);
        return ans;
    }
};