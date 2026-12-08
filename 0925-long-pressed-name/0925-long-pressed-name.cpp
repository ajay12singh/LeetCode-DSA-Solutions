class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        
        int p1 = 0 ;
        int p2 = 0;

        int count = 0;

        while(p1<name.size() && p2 < typed.size()){

            char  a = name[p1];
            char b = typed[p2];
            if(name[p1] == typed[p2]){
                p1++;
                p2++;
             }

             while( p2 < typed.size() && p2 > 0 && typed[p2] == typed[p2-1] && name[p1] != typed[p2]){
                p2++;
             }

            //  if(name[p1] == typed[p2]){
            //     p1++;
            //     p2++;
            //  }

            if(name[p1] != typed[p2]){
               return false;
             }

        }

        return true;
    }
};