class Solution {
public:
    int minFlips(string s) {
        int n = s.size();
        if(n<3){
            return 0;
        }
        int zero = 0, one = 0;
        for(char ch : s){
            if(ch == '0'){
                zero++;
            }
            else one++;
        }
        int cost1 = one;
        int cost2 = zero;
        int cost3  = 0;
        if(one !=  0){
            cost3 = one-1;
        }
        int cost4 = INT_MAX;
        if(s.front() == '1' && s.back() == '1'){
            cost4 = one-2;
        }
        return min({cost1,cost2,cost3,cost4});
    }
};