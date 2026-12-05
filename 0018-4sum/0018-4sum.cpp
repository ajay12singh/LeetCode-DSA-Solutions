class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {

        

        sort(nums.begin() , nums.end());
        vector<vector<int>> res;

        int n = nums.size();
       

        int p1 = 0 ;
        int p2 = p1+1;
        int p3 = p2+1;
        int p4 =n-1;


        while(p1<n-3){

            while(p1 > 0 && p1 < n-3 && nums[p1]  == nums[p1-1]){
                 p1++;
                continue;
            }
            p2 = p1+1;
           

            while(p2 < n-2){

                while( p2 > p1+1 && p2<n-2 && p1 < n-2 && nums[p2] == nums[p2-1]){
                    
                     p2++;
                     continue;
                }

                 

            p3 = p2+1;
            p4 = n-1;

            while(p3<p4){

                  long long int sum1= nums[p1]+nums[p2];
                    long long int sum2 = nums[p3] + nums[p4];

                    if(sum1+sum2 == target ){
                        res.push_back({nums[p1],nums[p2],nums[p3],nums[p4]});

                        while(p3<p4 && nums[p3]==nums[p3+1]) p3++;
                        while(p3<p4 && nums[p4] == nums[p4-1]) p4--;
                        p3++;
                        p4--;
                    }

                    else if( sum1+sum2 > target){

                        p4--;

                    }
                    else{
                        p3++;
                    }
                

            }
            p2++;
            
        } 
        p1++;
        } 

        return res;
        
    }
};