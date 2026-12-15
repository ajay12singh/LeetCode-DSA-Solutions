class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int result =n;
        int sum = 0;
        for(int i = 0 ; i <= n ;i++){
            sum += i;

        }
        result = sum ;
        for(int i = 0 ; i < nums.size()  ; i++){
            result -= nums[i];
        }
        
        

        return result;  
    }
};