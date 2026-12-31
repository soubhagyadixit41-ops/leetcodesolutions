class Solution {
public:
    int helper(int low , int mid , int high , int &count , vector<int>&nums){
        int l = low;
        int r = mid+1;
        int c = 0;
        while(l<=mid){
            while(r<=high && (long long )nums[l] > 2*(long long)nums[r]){
                r++;
            }
            c += r-(mid+1);
            l++;
        }
        return c;
    }
    void merge(int low , int mid , int high , int &count , vector<int>&nums){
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
        for(int i = low ; i<=high ; i++){
            nums[i] = temp[i-low];
        }
    }
    void mergesort(int low , int high , int &count , vector<int>&nums){
        if(low>=high){return;}
        int mid = (low+high)/2;
        mergesort(low,mid,count,nums);
        mergesort(mid+1,high,count,nums);
        count += helper(low,mid,high,count,nums);
        merge(low,mid,high,count,nums);
    }
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        int low = 0 , high = n-1;
        int count = 0;
        mergesort(low,high,count,nums);
        return count;
    }
};