class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int threshold = n / 4;

        // four sub parts of array end element 
        int targets[] = {arr[0], arr[n / 4], arr[n / 2], arr[3 * n / 4]};

        for (int target : targets) {
            auto lb = lower_bound(arr.begin(), arr.end(), target);
            auto ub = upper_bound(arr.begin(), arr.end(), target);

            if (ub - lb > threshold) {
                return target;
            }
        }

        return -1;
    }
};