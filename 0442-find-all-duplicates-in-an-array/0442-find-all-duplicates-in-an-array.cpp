class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
          
            int val = (nums[i] > n) ? nums[i] - (n + 1) : nums[i];

            if (nums[val - 1] <= n) {
                nums[val - 1] += n + 1;
            } else {
                ans.push_back(val);
            }
        }
        return ans;
    }
};