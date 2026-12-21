class Solution {
public:
    int findfirst(vector<int>& nums,int target){
        int n = nums.size();
        int low = 0;
        int high = n - 1;
        int ans = -1;
        while(low <= high){
            int mid = (low + high) >> 1;
            if(nums[mid] == target) {
                ans = mid;
                high = mid - 1;
            } 
            else if(nums[mid] < target) low = mid + 1;
            else high  = mid - 1;
        }
        return ans;
    }
    int findlast(vector<int>& nums,int target){
        int n = nums.size();
        int low = 0;
        int high = n - 1;
        int ans = -1;
        while(low <= high){
            int mid = (low + high) >> 1;
            if(nums[mid] == target) {
                ans = mid;
                low = mid + 1;
            } 
            else if(nums[mid] < target) low = mid + 1;
            else high  = mid - 1;
        }
        return ans;
    }
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        

        int first = findfirst(nums,target);
        if(first == -1) return {};
        int last = findlast(nums,target);
        vector<int> ans;
        for(int i = first;i <= last;i++){
            ans.push_back(i);
        }
        return ans;
    }
};