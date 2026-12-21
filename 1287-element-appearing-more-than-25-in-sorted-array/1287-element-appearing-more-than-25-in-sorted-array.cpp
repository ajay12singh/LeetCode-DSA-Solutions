class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int need = n / 4;

        for (int target = arr[0]; target <= arr[n - 1]; ++target) {
            int first = lower_bound(arr.begin(), arr.end(), target)-arr.begin();
            int last  = upper_bound(arr.begin(), arr.end(), target)-arr.begin();
            int count = last - first ;

            if (count > need) {
                return target;
            }
        }

        return -1;
    }
};