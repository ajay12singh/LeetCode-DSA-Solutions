class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(), arr2.end());
        int final_ans = 0;

        for (int target : arr1) {
            int low = 0, high = arr2.size() - 1;
            bool valid = true;

            while (low <= high) {
                int mid = low + (high - low) / 2;
//this line represent that current arr1[i] nearest is too close (d>= diff of both) need to reject in our count;
                if (abs(target - arr2[mid]) <= d) {
                    valid = false; 
                    break;
                }

                if (arr2[mid] < target) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }

            if (valid) final_ans++;
        }

        return final_ans;
    }
};