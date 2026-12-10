class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin() , arr.end());

        int p1 = arr.size() -1;
        int  p2 = arr.size() - 2;

        int min_ab_diff = INT_MAX;

        vector<vector<int>> res;

        while(p2>=0){

            min_ab_diff = min(min_ab_diff,abs(arr[p1] - arr[p2]));
            p1--;
            p2--;



        }

        p1  = arr.size() -1;
        p2 = arr.size() -2;

        while(p2>=0){
            if(arr[p1] - arr[p2] == min_ab_diff) res.push_back({arr[p2],arr[p1]});
            p1--;
            p2--;
        }    

        sort(res.begin() ,res.end(),[](const vector<int>& a ,const vector<int>& b){
            return a[0]<b[0];
        });  
        return res;
    }
};