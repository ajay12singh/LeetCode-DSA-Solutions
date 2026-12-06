class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        vector<int> res(nums.size() , 0);

        int p1 = 0 ;
        int p2 = nums.size() - 1; 
         int i = 1;

        while(p1 <= p2 ){

            int x = nums[p1];
            int y = nums[p2];
           

            if(abs(x) < abs(y)){
                res[nums.size()-i] = y*y;
                p2--;
                i++;
            }
            else{
                res[nums.size() - i] = x*x;
                p1++;
                i++;
            }
    

        }
        return res;
    }
};