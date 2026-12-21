class Solution {
public:
    int specialArray(vector<int>& nums) {

        sort(nums.begin(),nums.end());

        int low = 1;
        int high = nums.size();
        int mid;

        while(low <= high){
            mid = low +(high-low)/2;
           
        //    int l=0;
        //    int h = nums.size()-1;
        //    int m ;
            int ans = 0;
            int target = mid;
           

           
            int x = lower_bound(nums.begin(),nums.end() , target)-nums.begin();

            ans = nums.size()-x;

        if(ans == target) return target;
        else if(ans>target) low = mid+1;
        else high =  mid-1;



           }

        return -1;
        
    }
};