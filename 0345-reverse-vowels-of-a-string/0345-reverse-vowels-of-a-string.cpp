class Solution {


public:

    bool isvowel(char x){
        if(x == 'a' || x == 'e' || x == 'i'  || x == 'o' || x == 'u') return true;
        else  return false;
    }
    string reverseVowels(string s) {

        int p1 = 0;
        int p2 = s.length() -1;
       while(p1 < p2){
        if(isvowel(tolower(s[p1])) && isvowel(tolower(s[p2]))){
            swap(s[p1], s[p2]);
            p1++;
            p2--;
        } 
        else if(!isvowel(tolower(s[p1]))){
            p1++;

        }
        else if(!isvowel(tolower(s[p2]))) p2--;

        else {
            p1++;

            p2--;
        }
       }
       return s;

        
    }
};