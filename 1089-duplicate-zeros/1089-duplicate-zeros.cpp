class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        
         vector<int> res(arr.size(),0);
         int k = 0;

         for(int i = 0 ; i < arr.size() ; i++){
            if(arr[i] == 0){
               if(k < arr.size()) res[k] = 0;
                k++;

               if(k < arr.size()) res[k] = 0;
                k++;
            }
            else{
                if(k < arr.size()) res[k]=arr[i];
                k++;
            }
         }


         for(int i = 0  ; i < arr.size() ; i++){
            arr[i] = res[i];
         }

    }
};