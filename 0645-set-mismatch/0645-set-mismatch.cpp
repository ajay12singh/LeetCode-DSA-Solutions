class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> ans(2);

        int repeat = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            int x = abs(nums[i]);
            if(nums[x-1]<0){
                repeat = nums[i];
                nums[i] = 0;
            }
            else nums[x-1] = -nums[x-1];

        }

        ans[0] = abs(repeat);
        int n = nums.size();
        int total_sum = n*(n+1)/2;
        int missing = total_sum;
        for(int i = 0 ; i < nums.size() ; i++){
            missing -= abs(nums[i]);
        }
        ans[1] = missing ;
        return ans;
    }
};