class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_map<char,int> mpp;
        for(int i = 0;i < jewels.length();i++){
            mpp[jewels[i]] = i;
        }
        int cnt = 0;
        for(int i = 0;i < stones.size();i++){
            if(mpp.find(stones[i]) != mpp.end()) cnt++;
        }
        return cnt;
    }
};