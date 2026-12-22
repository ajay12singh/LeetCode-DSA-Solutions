class Solution {
public:
    int mySqrt(int x) {
        if(x==1 || x==2) return 1;
        if(x==0) return 0;

        int l = 1;
        int h = x;
        int mid;
        int ans=0;
        while(l <= h ){
            mid = l+(h-l)/2;
            if(mid==x/mid) return mid;
            else if(mid>x/mid) h = mid-1;
            else{
                ans = max(ans,mid);
                l = mid+1;
            }
        }
        return ans;
    }
};