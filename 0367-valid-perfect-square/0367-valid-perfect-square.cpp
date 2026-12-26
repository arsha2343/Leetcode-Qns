class Solution {
public:
    bool isPerfectSquare(int num) {
        int ans = 1;
        int low = 1;
        int high = num;
        while(low <= high) {
            long long mid = (1LL + low + high) >> 1;
            long long val = 1LL * mid * mid;
            if(val == num) return true;
            if(val > num){
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return false;
    }
};