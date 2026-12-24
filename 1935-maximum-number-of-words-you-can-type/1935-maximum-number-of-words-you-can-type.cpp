class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        unordered_set<char>st;
        for(char ch : brokenLetters){
            st.insert(ch);
        }
        int count = 0;
        for(int i = 0 ; i<text.size() ;){
            bool take = true;
            while(i<text.size() && text[i] != ' '){
                if(st.find(text[i]) != st.end()){
                    take = false;
                }
                i++;
            }
            if(take){count++;}
            i++;
        }
        return count;
    }
};