class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int size = n;
        vector<vector<int>> ans(size, vector<int>(size,0));
        int left = 0,right = n - 1,top = 0, bottom = n -1;
        int j = 1;
        int end = n*n;
        while(top <= bottom && left <= right){
            for(int i = left;i <= right;i++){
                ans[top][i] = j;
                j++;
                if(j > end) break;
            }
            top++;
            for(int i = top;i <= bottom;i++){
                ans[i][right] = j;
                j++;
                if(j > end) break;
            }
            right--;
            if(top <= bottom){
                 for(int i = right;i >= left;i--){
                ans[bottom][i] = j;
                j++;
                if(j > end) break;
            }
            bottom--;
            }
            if(left <= right){
                 for(int i = bottom;i >= top;i--){
                ans[i][left] = j;
                j++;
                if(j > end) break;
            }
            left++;
            }
        }
        return ans;
    }
};