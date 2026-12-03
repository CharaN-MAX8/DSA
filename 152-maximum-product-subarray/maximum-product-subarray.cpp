class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans = INT_MIN;
        for(int i=0; i<nums.size(); i++){
            int pro = nums[i];
            ans = max(ans, pro);
            for(int j=i+1; j<nums.size(); j++){
                pro = pro*nums[j];
                ans = max(ans, pro);
            }
        }
        return ans;
    }
};