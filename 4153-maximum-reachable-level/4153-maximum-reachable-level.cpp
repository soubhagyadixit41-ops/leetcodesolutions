class Solution {
public:
    int maxLevel(int x, int fastrate, int slowrate, int t) {
        while(t>0){
            if(x<70){
                t -= fastrate;
                if(t<0){
                    break;
                }
                x++;
               
            }
            else{
                t-= slowrate;
                if(t<0){break;}
                x++;
                
            }
        }
        return min(x,100);
    }
};