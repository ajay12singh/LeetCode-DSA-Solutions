class Solution {
public:
    int compress(vector<char>& chars) {

       int p1 = 0;
        int p2 = 0;

        
        int n = chars.size();

        while( p2 < n){
            char curr_char = chars[p2];

           int count = 0;
            while(p2<n && chars[p2] == curr_char ){
                count++;
                p2++;
            }
          
           
                chars[p1] = curr_char;
                p1++;
                if(count > 1) {
                    for(char x : to_string(count)){
                        chars[p1] = x;
                        p1++;
                    }
                }
            
             

            
        }
        return p1;

    }
};