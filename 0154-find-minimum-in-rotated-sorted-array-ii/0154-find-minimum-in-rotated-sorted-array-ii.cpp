class Solution {
public:
    int findMin(vector<int>& nums) {

    int n = nums.size();
    
    int low = 0;
    int high = n-1;
    int mid;
    int ans = nums[0];

   
    while(low <= high ){
        mid = low + (high - low)/2;
        ans = min(ans,nums[mid]);

        if(nums[mid] == nums[low] && nums[mid] == nums[high])  {
            low++ ;
            high--;
            continue;
        }
        else  if(nums[mid]>nums[high]) low = mid+1;
        else { 
            
            high = mid-1;
    }
    }
    return ans;
        
    }
};