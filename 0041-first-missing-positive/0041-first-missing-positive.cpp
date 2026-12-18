class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> seen;

        // 1. Insert only valid positive numbers in range [1, n]
        for (int num : nums) {
            if (num >= 1 && num <= n) {
                seen.insert(num);
            }
        }

        // 2. The first number from 1 to n not in the set is the answer
        for (int i = 1; i <= n; i++) {
            if (!seen.count(i)) {
                return i;
            }
        }

        // 3. If all numbers 1..n are present, the answer is n + 1
        return n + 1;
    }
};