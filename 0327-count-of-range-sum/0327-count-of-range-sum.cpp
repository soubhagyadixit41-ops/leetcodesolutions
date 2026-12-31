
class Solution {
public:
    long long helper(int low, int mid, int high,vector<long long>& nums,int lower, int upper) {
        int p = mid + 1;
        int q = mid + 1;
        int l = low;
        long long c = 0;
        while(l<=mid) {
            while(p <= high && nums[p] - nums[l] < lower) {
                p++;
            }
            while(q <= high && nums[q] - nums[l] <= upper) {
                q++;
            }
            c += q - p;
            l++;
        }
        return c;
    }

    void merge(int low, int mid, int high,vector<long long>& nums) {
        int l = low;
        int r = mid + 1;
        vector<long long> temp;
        while(l <= mid && r <= high) {
            if(nums[l] <= nums[r]) {
                temp.push_back(nums[l++]);
            }
            else {
                temp.push_back(nums[r++]);
            }
        }
        while(l <= mid) {
            temp.push_back(nums[l++]);
        }
        while(r <= high) {
            temp.push_back(nums[r++]);
        }
        for(int i = low; i <= high; i++) {
            nums[i] = temp[i - low];
        }
    }

    long long mergesort(int low, int high,vector<long long>& nums,int lower, int upper) {
        if(low >= high) return 0;
        int mid = low + (high - low) / 2;
        long long count = 0;
        count += mergesort(low, mid, nums, lower, upper);
        count += mergesort(mid + 1, high, nums, lower, upper);
        count += helper(low, mid, high, nums, lower, upper);
        merge(low, mid, high, nums);
        return count;
    }

    int countRangeSum(vector<int>& nums, int lower, int upper) {
        int n = nums.size();
        vector<long long> prefix(n + 1, 0);
        for(int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }
        return (int)mergesort(0, n, prefix, lower, upper);
    }
};
