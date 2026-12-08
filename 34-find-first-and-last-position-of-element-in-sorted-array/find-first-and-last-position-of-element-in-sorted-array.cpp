class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.size() == 0) return {-1, -1};
        int low = 0;
        int high = nums.size() - 1;
        int ans1 = -1;
        int ans2 = -1;
        vector<int> ans;
        while(low <= high){
            int mid = (low + high) / 2;
            if(nums[mid] >= target){
                ans1 = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        if(ans1 != -1 && nums[ans1] == target){
            ans.push_back(ans1);
        } else {
            ans.push_back(-1);
        }
        int left = 0;
        int right = nums.size() -1;
        while(left <= right){
            int mid = (left + right) / 2;
            if(nums[mid] <= target){
                ans2 = mid;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        if( ans2 != -1 && nums[ans2] == target){
            ans.push_back(ans2);
        } else {
            ans.push_back(-1);
        }
        return ans;
    }
};