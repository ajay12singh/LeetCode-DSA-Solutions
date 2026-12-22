class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size();

    
        int firstZero = lower_bound(nums.begin(), nums.end(), 0) - nums.begin();
        int afterLastZero = upper_bound(nums.begin(), nums.end(), 0) - nums.begin();
        int zeros = afterLastZero - firstZero;

      
        int low = 0, high = n - 1;
        int firstPos = n;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] > 0) {
                firstPos = mid;
                high = mid - 1;
            } else {
               
                low = mid + 1;
            }
        }

        int pos = n - firstPos;
        int neg = n - pos - zeros;

        return max(pos, neg);
    }
};