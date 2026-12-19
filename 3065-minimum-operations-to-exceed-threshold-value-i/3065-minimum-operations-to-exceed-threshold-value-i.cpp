class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int low = 0;
        int high = nums.size() - 1;
        int ans = nums.size();
        while(low <= high){
            int mid = (low + high) >> 1;
            if(nums[mid] >= k){
                ans = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }
        return ans;
    }
};