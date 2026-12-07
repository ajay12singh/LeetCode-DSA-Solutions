class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(),tokens.end());
         int gain = 0;
         int remaining_power = power;

         int p1 = 0 ; 
         int p2= tokens.size() -1;
         int ans = 0;

         while(p1 <= p2){
            if(tokens[p1] <=  remaining_power){
                gain++;
                 remaining_power =  remaining_power-tokens[p1];
                 p1++;
            }
            else {
                if(gain>0){
                gain--;
                 remaining_power =  remaining_power+tokens[p2];
                 p2--;
                }
                else{
                    break;
                }
            }
            ans = max(ans,gain);

         }


        return ans;
    }
};