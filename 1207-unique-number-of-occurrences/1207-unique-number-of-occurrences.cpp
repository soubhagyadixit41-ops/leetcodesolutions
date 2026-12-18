class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>mpp;
        for(int i = 0 ; i<arr.size() ; i++){
            mpp[arr[i]]++;
        }
        unordered_set<int>curr;
        for(auto it : mpp){
            int occ = it.second;
            if(curr.find(occ) != curr.end()){
                return false;
            }
            curr.insert(occ);
        }
        return true;
    }
};