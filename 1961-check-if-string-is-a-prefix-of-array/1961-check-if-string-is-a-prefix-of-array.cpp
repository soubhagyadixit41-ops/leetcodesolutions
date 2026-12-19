class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int i = 0 ; int j = n-1;
        while(i<=j){
            string curr = "";
            for(int k = i ; k <= j ; k++){
                curr += words[k];
            }
            if(curr == s){
                return true;
            }
            j--;
        }
        return false;
    }
};