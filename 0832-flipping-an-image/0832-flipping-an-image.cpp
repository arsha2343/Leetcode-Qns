class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        int n = image.size();
        vector<vector<int>> ans(n,vector<int>(n));
        for(int i = 0;i < n;i++){
            int a = 0;
            for(int j = n - 1;j >=0;j--){
                if(image[i][j] == 0){
                    ans[i][a] = 1;
                    a++;
                }
                else{
                    ans[i][a] = 0;
                    a++;
                }
                
            }
        }
        return ans;
    }
};