class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>illu(n,0);
        for(int i = 0 ; i<n ; i++){
            if(lights[i]>0){
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);
                illu[l] += 1;
               if(r+1<n) illu[r+1] -=1;
            }
        }
        int val = 0;
        for(int i = 0 ; i<n ; i++){
            val += illu[i];
            illu[i] = val;
        }
        int ans = 0;
        for(int i = 0 ; i<n ; i++){
            if(illu[i] == 0){
                if( i+1<n && illu[i+1] == 0 ){
                    ans += 1;
                    i+=2;
                }
                else{
                    ans += 1;
                }
            }
        }
        return ans;
    }
};