class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<int>pq;
        for(int i = 0 ; i<n ; i++){
            pq.push(nums[i]);
        }
        while(!pq.empty()){
            int val = pq.top();
            k--;
            if(k==0){
                return val;
            }
            pq.pop();
        }
        return -1;
    }
};