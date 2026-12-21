class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int maxi = arr[arr.size()-1];
        int x ;
    

        int count = 0;
        for(int i = 1; i <maxi; i++){
            
            int l = 0;
            int h = arr.size()-1;
            int mid;
            bool found = 0;
            int target= i;
            while(l <= h){
                mid =  l + (h-l)/2;
                if(target == arr[mid]){
                    found =1;   
                     break;
                }
                else if(target<arr[mid]){
                    h = mid-1;

                } 
                else l=mid+1;
            }
            if(!found){
                count++;
            }

            if(count == k ) return i;
            

        }
        if(count<k){
             x = maxi+k-count;
    
        }

        return x;
    }
};