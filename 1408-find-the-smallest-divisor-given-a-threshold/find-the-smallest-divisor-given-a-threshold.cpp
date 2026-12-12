class Solution {
public:
    int ceil(int num, int d){
        if(num % d == 0){
            return num/d;
        } else {
            return (num/d) + 1;
        }
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        int N = INT_MIN;
        for(int i=0; i<nums.size(); i++){
            N = max(N, nums[i]);
        }
        
        int low = 1;
        int high = N;
        while(low <= high){
            int mid = (low + high) / 2;
            int sum = 0;
            for(int i=0; i<nums.size(); i++){
                sum += ceil(nums[i], mid);
            }
            if(sum <= threshold){
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};