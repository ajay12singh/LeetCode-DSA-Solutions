class Solution {
public:
    int maxProductDifference(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int first = nums[0];
        int second = nums[1];
        int third = nums[nums.size() -2];
        int fourth = nums[nums.size() -1];

        return fourth*third - first*second;
        
    }
};