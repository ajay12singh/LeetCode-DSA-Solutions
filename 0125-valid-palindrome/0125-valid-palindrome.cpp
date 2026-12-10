class Solution {
public:
    bool isPalindrome(string s) {

        int p1 = 0;
        int p2 = s.length() - 1;

        while(p1 < p2){
            //  char x =;
            // char  y = ;
            if(isalnum(s[p1]) && isalnum(s[p2])){
               
                if(tolower(s[p1]) == tolower(s[p2])) {

                    p1++;
                    p2--;
                }
                else return false;
            }
            else if(!isalnum(s[p1])){
                p1++;
            }
            else p2--;
        }
        return true; 
    }
};