class Solution {
public:
    int minPairSum(vector<int>& nums) {
          int p1 = 0 ;
           sort(nums.begin() , nums.end());
          int p2 = nums.size() - 1;
          

          int a = 0;
        
          while(p1 < p2 ){
            int pair = nums[p1]+nums[p2];

            p1++;
            p2--;


           a = max(a,pair); 



          }

          return a;
    }
};