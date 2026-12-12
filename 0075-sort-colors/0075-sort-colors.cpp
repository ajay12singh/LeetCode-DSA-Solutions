class Solution {
public:
    void sortColors(vector<int>& nums) {

         int p1 = 0;
         int p2 = 0;
         int p3 = nums.size() - 1;

         while(p2<=p3){
            int x = nums[p2];

            if(x == 1) p2++;
            else if(x == 0) {

                
            
                    swap(nums[p1],nums[p2]);

                    p1++;
                    p2++;
                

            }
            else{
                int z = nums[p3];
                
                    swap(nums[p2],nums[p3]);
                    p3--;
                    
                
            }
         }
        
    }
};