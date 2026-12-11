class Solution {
public:
    string removeStars(string s) {
        int j=0;
      while(j<s.length()) {
            if(s[j]=='*'){
                s.erase(j-1,2);
                j=j-1;
            }
            else{
           j++;
        }
      }
        return s;
    }
};