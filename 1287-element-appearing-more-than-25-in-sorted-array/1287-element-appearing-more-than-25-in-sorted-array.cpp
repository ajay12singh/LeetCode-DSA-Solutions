class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int threshold = n / 4;

        for (int i = 0; i < n; ) {
            int ub = upper_bound(arr.begin() + i, arr.end(), arr[i]) - arr.begin();
            
            if (ub - i > threshold) {
                return arr[i];
            }
            
           // jump direct to that next new ele 
            i = ub;
        }

        return -1;
    }
};