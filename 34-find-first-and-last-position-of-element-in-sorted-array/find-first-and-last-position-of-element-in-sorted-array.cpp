class Solution {
public:
    int lb(vector<int>& nums, int target){
        int low = 0;
        int high = nums.size() - 1;
        int ans = nums.size();
        while(low <= high){
            int mid = (low + high) / 2;
            if(nums[mid] >= target){
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }

    int ub(vector<int>& nums, int target){
        int low = 0;
        int high = nums.size() - 1;
        int ans = nums.size();
        while(low <= high){
            int mid = (low + high) / 2;
            if(nums[mid] > target){
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.size() == 0) return {-1, -1};
        int LB = lb(nums, target);
        int UB = ub(nums, target);
        if(LB == nums.size() || nums[LB] != target) return {-1, -1};
        return {LB, UB-1};
    }
};