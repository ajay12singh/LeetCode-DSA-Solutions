class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(),arr2.end());
        int ans = 0;
        int final_ans= 0;
        for(int i = 0 ; i < arr1.size() ; i++){
            int target = arr1[i];
            int low = 0;
            int high = arr2.size() -1;
            int mid;
            int min_dis = INT_MAX;
            int flag = 0;
            while(low <= high ){
                mid = low + (high - low)/2;
               
                int dist = abs(target - arr2[mid]) ;
                if(dist == 0){
                    flag = 1;
                    break;
                }

                if(dist<min_dis){

                    ans = arr2[mid];
                    min_dis = dist;

                   
                }
                if(arr2[mid]<target) low = mid+1;
                else high = mid-1;
            }
            if(flag==0){
                if(abs(ans-target) > d) final_ans++;
            }
            
        }

return final_ans;
        

    }
};