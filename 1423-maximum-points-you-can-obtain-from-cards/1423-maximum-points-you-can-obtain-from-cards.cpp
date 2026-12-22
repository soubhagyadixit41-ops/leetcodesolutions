class Solution {
public:
    int maxScore(vector<int>& card, int k) {
        int n = card.size();
        int leftsum = 0;
        for(int i = 0 ; i <= k-1 ; i++){
            leftsum += card[i];
        }
        int maxsum = leftsum;
        int right = n-1;
        int rightsum =0 ;
        for(int i = k-1 ;i >= 0; i--){
            leftsum -= card[i];
            rightsum += card[right];
            right--;
            maxsum = max(maxsum,leftsum+rightsum);
        }
        return maxsum;
    }
};