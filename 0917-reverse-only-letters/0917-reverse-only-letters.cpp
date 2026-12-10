class Solution {
public:
    string reverseOnlyLetters(string s) {

        int p1 = 0 ;
        int p2 = s.length() -1 ;

        while(p1 < p2){

            if(isalpha(s[p1]) && isalpha(s[p2] )) {
                swap(s[p1],s[p2]);
                p1++;
                p2--;
            }
            else if(!isalpha(s[p1])) p1++;
            else p2--;

        }
        return s;
    }
};