class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for(auto &it : image){
            reverse(it.begin(),it.end());
        }
        int n = image.size();

        for(int i = 0 ; i<n ; i++){
            for(int j = 0 ; j<n ; j++){
               if(image[i][j] == 1){
                image[i][j] = 0;
               }
               else{image[i][j] = 1;}
            }
        }
        return image;
    }
};