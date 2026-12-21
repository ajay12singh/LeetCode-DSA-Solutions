class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int mid;
        int low = 0;
        int ans = n;
        int high = n-1;

        while (low <= high){
            mid = low + (high-low)/2;
            if((arr[mid]-mid-1)>=k){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans+k;
        
    }
};