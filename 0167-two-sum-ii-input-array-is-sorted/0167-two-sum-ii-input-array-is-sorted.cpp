class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        vector<int> ans(2);

        int p1 = 0 ; 
        int p2 = numbers.size() - 1;
        

        while(p1<p2){

            int sum = numbers[p1]+numbers[p2];

            if(target == sum ){
                ans[0] = p1+1;
                ans[1] = p2+1;
                break;
            }
            else if(target < sum ){
                p2--;
            }
            else{
                p1++;
            }
            

        }

        return ans;
        
    }
};