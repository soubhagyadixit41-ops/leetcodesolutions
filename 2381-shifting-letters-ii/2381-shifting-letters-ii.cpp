class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int>diff(n,0);
        for(auto it : shifts){
            int l = it[0];
            int r = it[1];
            int dir = it[2];
            if(dir == 1){
                diff[l] += 1;
                if(r+1<n){
                    diff[r+1] -= 1;
                }
            }
            else{
                diff[l] -= 1;
                if(r+1<n){
                    diff[r+1] += 1;
                }
            }
        }
        int sum = 0;
        for(int i = 0 ; i<n ; i++){
            sum += diff[i];
            diff[i] = sum;
        }
        for(int i = 0 ; i<n ; i++){
            int change = (diff[i] % 26 + 26) % 26;
            int curr = s[i] - 'a';
            int next = (curr + change) % 26;
            s[i] = next + 'a';
        }
        return s;
    }
};