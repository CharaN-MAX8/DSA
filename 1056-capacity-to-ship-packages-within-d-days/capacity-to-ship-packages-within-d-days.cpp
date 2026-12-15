class Solution {
public:
    bool check(vector<int>& nums, int days, int mid){
        long long capa = 0;
        int ans = 0;
        for(int i=0; i<nums.size(); i++){
            if(capa + nums[i] > mid){
                ans++;
                capa = nums[i];
            } else {
                capa += nums[i];
            }
        }
        ans++;
        return ans <= days;
    }

    int shipWithinDays(vector<int>& nums, int days) {
        int maxi = INT_MIN;
        int sum = 0;
        for(int i=0; i<nums.size(); i++){
            sum += nums[i];
            maxi = max(nums[i], maxi);
        }

        int low = maxi;
        int high = sum;
        while(low <= high){
            int mid = (low + high) / 2;
            if(check(nums, days, mid)){
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};