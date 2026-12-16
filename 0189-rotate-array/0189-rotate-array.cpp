class Solution {
public:
     void reverse(vector<int> &arr,int p1,int p2){
            while(p1<p2){

                swap(arr[p1], arr[p2]);
                p1++;
                p2--;

            }
     }
    void rotate(vector<int>& nums, int k) {

        int n  = nums.size();
        
        k = k % n;
        
       if( k == 0 ){
        return ;
       }
        else{
             reverse(nums,0, n-1);
            reverse(nums, 0, k-1);
            reverse(nums, k, n-1);
           
        }
    }
};