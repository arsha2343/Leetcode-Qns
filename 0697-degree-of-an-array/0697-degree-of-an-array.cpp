class Solution {
public:

    int findShortestSubArray(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> freq;
        unordered_map<int,int> first;
        unordered_map<int,int> last;

        for(int i = 0;i < n;i++){
            freq[nums[i]]++;
            last[nums[i]] = i;
            if(first.find(nums[i]) == first.end()) first[nums[i]] = i;
        }
        

        int degree = 0;
        for(auto it: freq){
            degree = max(degree,it.second);
        }

        int ans = INT_MAX;
        for(auto it: freq){
            if(it.second == degree){
                ans = min(ans,last[it.first] - first[it.first] + 1);
            }
        }
        return ans;
        
    }
};