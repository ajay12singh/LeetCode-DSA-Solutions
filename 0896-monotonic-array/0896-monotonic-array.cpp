class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        if (nums.size() <= 2) return true;

        int x = nums[0];
        int y = nums[1];
        int first = 1;

        while (x == y && first < nums.size()) {
            first++;
            if (first == nums.size()) return true;
            x = nums[first - 1];
            y = nums[first];
        }

        if (x > y) {
            for (int i = first; i < nums.size(); i++) {
                if (nums[i - 1] < nums[i]) return false;
            }
        } else {
            for (int i = first; i < nums.size(); i++) {
                if (nums[i - 1] > nums[i]) return false;
            }
        }

        return true;
    }
};