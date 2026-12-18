class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>s1;
        unordered_set<int>s2;
        int n = nums1.size();
        int m = nums2.size();
        for(int i = 0 ; i<n ; i++){
            s1.insert(nums1[i]);
        }
        for(int i = 0 ; i<m ; i++){
            s2.insert(nums2[i]);
        }
        unordered_set<int>ans1;
        unordered_set<int>ans2;
        for(int i = 0 ; i<n ; i++){
            if(s2.find(nums1[i]) == s2.end()){
                ans1.insert(nums1[i]);
            }
        }
        for(int i = 0 ; i<m ; i++){
            if(s1.find(nums2[i]) == s1.end()){
                ans2.insert(nums2[i]);
            }
        }
       vector<int>anss1;
       vector<int>anss2;
       for(auto it : ans1){
        anss1.push_back(it);
       }
       for(auto it : ans2){
        anss2.push_back(it);
       }
       return {anss1,anss2};
    }
};