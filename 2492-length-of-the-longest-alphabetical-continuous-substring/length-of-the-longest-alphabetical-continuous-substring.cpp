class Solution {
public:
    int longestContinuousSubstring(string s) {
        int maxi=0;
        int j;
        int i=0;
        for(i=0;i<s.length();i++){
            for(j=i;j<s.length();j++){
                if(s[j+1]!=s[j]+1||j==s.length()){
                    maxi=max(maxi,j-i+1);
                    break;
                }
            }
            maxi=max(maxi,j-i);
        }
return maxi;
    }
};