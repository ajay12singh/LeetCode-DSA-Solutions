class Solution {
public:
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        
         int i = 0;
         int j = 0;

         int ans=0;

         while(i<nums1.size() ){

            while(j < nums2.size() && nums1[i] <= nums2[j]){

                if(i<=j && nums1[i] <= nums2[j]){

                    ans = max(ans , j-i);

                }

                j++;



            }
            i++;

         }
         return ans;
    }
};