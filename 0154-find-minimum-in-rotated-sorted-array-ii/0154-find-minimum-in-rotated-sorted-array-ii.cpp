class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int mini = INT_MAX;
        int low = 0;
        int high = n - 1;
        while(low <= high){
            int mid = (low + high) >> 1;
            if(nums[low] == nums[mid] && nums[mid] == nums[high]){
                mini = min(mini,nums[low]);
                low++;
                high--;
                continue;
            }
            if(nums[low] < nums[high]) {
                mini = min(mini,nums[low]);
                break;
            }
            else if(nums[mid] >= nums[low]){
                mini = min(mini,nums[low]);
                low = mid + 1;
            }
            else {
                mini = min(mini,nums[mid]);
                high = mid - 1;
            }
        }
        return mini;
    }
};