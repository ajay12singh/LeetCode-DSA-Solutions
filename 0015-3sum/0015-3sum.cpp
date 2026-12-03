class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin() , nums.end());


        vector<vector<int>> ans;
        int p1 = 0 ;
        
        int n = nums.size();

        while(p1 < n-2){

            while(p1>0 && p1<n-2 && nums[p1] == nums[p1-1]){
                p1++;
            }
            

            int p2 = p1+1;

            int p3 = nums.size()-1;

            while(p2<p3){

                int sum = nums[p1]+nums[p2]+nums[p3];

                if(sum == 0){
                    ans.push_back({nums[p1],nums[p2],nums[p3]});
                

                while(p2<p3 && nums[p2] == nums[p2+1]){
                    p2++;
                }
                while(p2<p3 && nums[p3] == nums[p3-1]){
                    p3--;
                } 

                p2++;
                p3--;

            }

            else if(sum > 0){
                p3--;

            }

            else{
                p2++;
            }
            }

            p1++;
        }
        

       return ans; 
    }
};