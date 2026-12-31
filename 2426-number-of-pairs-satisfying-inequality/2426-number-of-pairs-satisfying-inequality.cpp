class Solution {
public:
    void helper(int low , int mid , int high ,vector<int>&nums, int diff , long long &count){
        int l = low;
        int r = mid+1;
        while(l<=mid){
            while(r<=high && (long long) nums[r] + diff < (long long)nums[l]){
                r++;
            }
            count += high-r+1;
            l++;
        }
    }
    void merge(int low , int mid , int high ,vector<int>&nums){
        int l = low;
        int r = mid+1;
        vector<int>temp;
        while(l<=mid && r<=high){
            if(nums[l]<=nums[r]){
                temp.push_back(nums[l]);
                l++;
            }
            else{
                temp.push_back(nums[r]);
                r++;
            }
        }
        while(l<=mid){
            temp.push_back(nums[l]);
            l++;
        }
        while(r<=high){
            temp.push_back(nums[r]);
            r++;
        }
        for(int i = low ; i<= high ; i++){
            nums[i] = temp[i-low];
        }
    }
    void mergesort(int low, int high , vector<int>&nums,int diff , long long &count){
        if(low>=high){
            return;
        }
        int mid = (low+high)/2;
        mergesort(low,mid,nums,diff,count);
        mergesort(mid+1,high,nums,diff,count);
        helper(low , mid , high , nums,diff,count);
        merge(low,mid,high,nums);
    }
    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int diff) {
        int n = nums1.size();
        vector<int>nums(n);
        for(int i = 0 ; i<n ; i++){
            nums[i] = (nums1[i]-nums2[i]);
        }
        int low = 0;
        int high = n-1;
        long long count = 0;
        mergesort(low,high,nums,diff,count);
        return count;
    }
};