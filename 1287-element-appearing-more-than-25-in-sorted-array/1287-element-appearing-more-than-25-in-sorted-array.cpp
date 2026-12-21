class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int threshold = n / 4;
        unordered_map<int, int> freq;

        for (int num : arr) {
            freq[num]++;
            if (freq[num] > threshold) {
                return num;
            }
        }

        return -1;
    }
};