class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int p1 = 0;
        int p2 = nums.size() -1;
        

        int count = 0;

        while(p1 < p2){
            int sum = nums[p1] + nums[p2] ;

            if(sum < target) {
                count+=p2-p1;
                p1++;
            }
            else {
                p2--;
            }
        }
        return count;
    }
};