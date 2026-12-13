class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size();
        int last = arr.size() - 1;
        int duplicate = 0;
        for(int i = 0  ; i <=  last ; i++){
            if(arr[i] == 0 ) {
                if (i == last) {
                    arr[n - 1] = 0;
                    n--;
                    last--;
                    break;
                }
                duplicate += 1;
                last = n-1-duplicate;
            } 


        }

        int k = 0;
        for(int i = last ; i >= 0 ; i--){
            if(arr[i]== 0){
                arr[n-1-k] = 0;
                k++;
                arr[n -1 -k] = 0;
                k++;
            }
            else {
                arr[n- 1-k] = arr[i];
                k++;
            }
        }
        
    }
};