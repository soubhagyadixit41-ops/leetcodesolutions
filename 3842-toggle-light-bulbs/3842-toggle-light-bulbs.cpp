class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>b(100+1,0);
        for(int it : bulbs){
            b[it] = !b[it];
        }
        vector<int>ans;
        for(int i = 1 ; i<=100 ; i++){
            if(b[i] == 1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};          