class Solution {
public:
    int triangleNumber(vector<int>& nums) {

        sort(nums.begin() , nums.end());

       
        int p3 = nums.size() - 1;
        int count = 0;

        while(p3 >  1 ){
         int p1 = 0 ;
         int p2 = p3-1;;
        
        while(p1<p2){

        if(nums[p1]+nums[p2] > nums[p3]){

            count+=p2-p1;
              p2--;
            

           }

           else{
            // count+=p2-p1;
             p1++;
            
        
           }


        }

        p3--;

        }

        return count ;
        
        
    }
};