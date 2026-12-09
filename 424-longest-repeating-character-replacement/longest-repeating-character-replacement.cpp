class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.length();
        int maxi=0;
        int i=0;
        int j=0;
        int feqarr[26]={0};
             int mxfeq=0;
        while(j<n){
              feqarr[s[j]-'A']++;//feqarr[s[j]-'A']=feqarr[s[j]-'A']+1
              mxfeq=max(mxfeq,feqarr[s[j]-'A']);
              int op=(j-i+1)-mxfeq;
              while(op>k){
                feqarr[s[i]-'A']--;
                i++;
                op=(j-i+1)-mxfeq;
              }
              maxi=max(maxi,j-i+1);
               j++;
            }
return maxi;
    }
};