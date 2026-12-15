class Solution {
public:
    int findKthPositive(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        int maxi = *max_element(nums.begin(), nums.end());
        maxi = max(maxi, maxi+k);
        for(int i=0; i<nums.size(); i++){
            mpp[nums[i]] = 1;
        }
        for(int i=1; i<=maxi; i++){
            if(mpp.find(i) == mpp.end()){
                k--;
            }
            if(k == 0) return i;
        }
        return -1;
    }
};