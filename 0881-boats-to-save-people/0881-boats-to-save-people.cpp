class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {


        sort(people.begin() , people.end());


        int total = 0 ; 
        int ans = 0; 
       

        int p1 = 0 ;
        int p2 = people.size() - 1;

        while(p1 < p2 ){

            total = people[p1]+people[p2];

            if(total > limit){
                ans++;
                p2--; 
            }
            
              else{  
                ans++;
                p1++;
                p2--;
              }
            

        }

        

        return (p1 == p2 )? ans+1:ans;
        
    }
};