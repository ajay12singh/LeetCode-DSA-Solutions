class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count = 1;
        int p1= 0;
        int p2 = 1;

        while(p2<nums.size()){
            if(nums[p1] == nums[p2]){
                count++;
                if(count<=2 ) {
                    p1++;
                    nums[p1] = nums[p2];
            }
            }
            else{
                p1++;
                nums[p1]=nums[p2];
                count=1;
            }
            p2++;
        }

        return p1+1;
    }
};