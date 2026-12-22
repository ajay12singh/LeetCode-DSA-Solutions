class Solution {
public:
    bool isPerfectSquare(int num) {

        int l = 1;
        int h = num;
        long long int mid;
        while(l <= h){
            mid = l+(h-l)/2;

            long long x = mid*mid;

            if(x == num) return true;
            else if(mid<num/mid) l = mid+1;
            else h = mid-1;
        }
        return false;
    }
};