class Solution {
public:
    bool backspaceCompare(string s, string t) {

      vector<char> p;
      vector<char> q;

      for(int i = 0 ; i < s.length(); i++){

        if(s[i] != '#') p.push_back(s[i]);
        else {
            if(!p.empty()) p.pop_back();
        }
      }

       for(int i = 0 ; i < t.length(); i++){

        if(t[i] != '#') q.push_back(t[i]);
        else {
            if(!q.empty()) q.pop_back();
        }
      }


      if(p.size() != q.size()) return false;
      else{

        for(int i = 0 ; i < p.size() ; i++){
            if(p[i] != q[i]) return false ;
        }

      }

      return true;
        
    }
};