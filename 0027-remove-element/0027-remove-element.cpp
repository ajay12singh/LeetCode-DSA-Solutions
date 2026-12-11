class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0;
        int j = 0;

        if(nums.size() == 1 && nums[0] != val) return nums.size();

        while(j<nums.size()){
            if(nums[i] == val && nums[j] != val){
                swap(nums[i],nums[j]);
                i++;
            }
            else if(nums[i] == val && nums[j] == val) {
                j++;

            }
            else {
                i++;
                j++;
            }
        }
        return i;
    }
};