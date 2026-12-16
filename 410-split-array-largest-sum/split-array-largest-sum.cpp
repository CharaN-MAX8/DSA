class Solution {
public:
    bool check(vector<int>& nums, int k, int mid){
        int n = 1;
        int allot = 0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] > mid) return false;
            if(allot + nums[i] > mid){
                n++;
                allot = nums[i];
            } else {
                allot += nums[i];
            }
        }
        return n <= k;
    }

    int splitArray(vector<int>& nums, int k) {
        int mini = INT_MAX;
        long long sum = 0;
        for(int i=0; i<nums.size(); i++){
            mini = min(mini, nums[i]);
            sum += nums[i];
        }
        int low = mini;
        int high = sum;
        while(low <= high){
            int mid = (low + high) / 2;
            if(check(nums, k, mid)){
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};