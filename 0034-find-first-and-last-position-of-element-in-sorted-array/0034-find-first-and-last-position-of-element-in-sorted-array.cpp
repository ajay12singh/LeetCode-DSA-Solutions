class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {

        int l = 0;
        int h = nums.size()-1;
        int mid ;
        int found = -1;
        while(l<=h){
            mid = l +(h-l)/2;
        if(nums[mid] == target) { 
            found = mid;
            break;
        }
            else if(nums[mid]>target) h = mid-1;
            else l =  mid+1;
        }
        vector<int> res(2,-1);
        if(found == -1)  return res;
        // lower bound;
        l = 0;
        h = mid;
        int first = h;
        while(l<=h){
            mid = l+(h-l)/2;
            if(nums[mid] == target) {
                first = mid;
                h =   mid -1;
            }
            else l = mid+1;
        }
        l = mid;
        h = nums.size() - 1;
        int last = l;

        while(l <= h){
            mid  = l+(h-l)/2;

            if(nums[mid] == target) {
                last = mid;
                l = mid+1;
            }
            else h =  mid-1;

        }

        res[0] = first;
        res[1] = last;

        return res;
      }
};