class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        vector<int>res;
        sort(nums.begin(),nums.end());

        
        for(int i = 1 ; i < nums.size(); i++){
            nums[i] += nums[i-1];
        }

        for(int i = 0  ; i < queries.size() ; i++){
            int target = queries[i];

            int l = 0;
            int h = nums.size()-1;
            int mid;
            int ans = 0;
            while(l <= h ){
                mid = l + (h-l)/2;

                if(nums[mid]<=target){
                    ans = mid+1;
                    l = mid+1;
                }
                else h  = mid-1;
            }
            res.push_back(ans);
            
        }
        return res;
        
    }
};