class Solution {
public:
    int kConcatenationMaxSum(vector<int>& arr, int k) {
        int mod = 1000000007;
        int n = arr.size();
        long long curr = arr[0];
        long long maxi = arr[0];
        long long sum  = 0;
        for(int i = 0 ; i<n ; i++){
            sum += arr[i];
        }
        if(k == 1){
            for(int i = 1 ; i<n ; i++){
                curr = max((int)curr+arr[i],arr[i]);
                maxi = max(maxi,curr);
            }
            return (maxi<0) ? 0 :maxi%mod;
        }
        else{
            for(int i = 1 ; i<2*n ; i++){
                curr = max(curr+arr[i%n],(long long)arr[i%n]);
                maxi = max(maxi,curr);
                
            }
            if(sum>0){return (maxi + (k-2)*sum)%mod;}
            if(maxi<0){return 0;}
            else return maxi%mod;
        }
        return 0;
    }
};