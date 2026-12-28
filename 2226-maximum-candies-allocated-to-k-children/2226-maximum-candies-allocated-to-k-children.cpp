class Solution {
public: 
    long long getAns(vector<int>& candies,int mid){
        long long ans = 0;
        for(int i = 0;i < candies.size();i++){
            ans += candies[i] / mid;
        }
        return ans;
    }
    int maximumCandies(vector<int>& candies, long long k) {
        int n = candies.size();
        int largest = *max_element(candies.begin(),candies.end());
        int low = 1;
        int high = largest;
        int ans = 0;
        while(low <= high){
            int mid = (low + high) >> 1;
            long long func = getAns(candies,mid);
            if(func >= k){
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return ans;
    }
};