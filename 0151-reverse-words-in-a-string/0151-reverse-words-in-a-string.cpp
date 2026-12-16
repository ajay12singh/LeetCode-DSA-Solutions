class Solution {
public:
    string reverseWords(string s) {

        // initially reverse the all word 
        reverse(s.begin() , s.end());
        int i = 0 ;
        int j = 0 ;
        int k = 0 ; 
        while(i<s.length()){

            // assiging of curr ele to end(j ) pointer when curr != space
            while(i < s.length() && s[i] != ' ') {
                s[k] = s[i];
                i++;
                k++;
                          }
            // now i got the space at curr(i) now i will swap start , end and
            // shift one space for one complete word and make one step aheadfor next word 
            if(j < k ){
                reverse(s.begin() + j , s.begin()+k);
                s[k] = ' ';
                k++;
                //now reset the pointer start ,end so that next will 
                j = k;
            }
            // move curr pointer always
            i++;
        }
        return s.substr(0,k-1);
    }
}; 