class Solution {
public:
    bool posi(vector<int>& nums, int m, int k, int mid){
        int count = 0;
        int ans = 0;
        for(int i=0; i< nums.size(); i++){
            if(nums[i] <= mid){
                count++;
            } else {
                ans += count/k;
                count = 0;
            }
        }
        ans += count/k;
        if(ans >= m){
            return true;
        } else {
            return false;
        }
    }

    int minDays(vector<int>& nums, int m, int k) {
        if((long long)m*(long long)k > nums.size()) return -1;
        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());
        int low = mini;
        int high = maxi;
        while(low <= high){
            int mid = (low + high) / 2;
            if(posi(nums, m, k, mid)){
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};