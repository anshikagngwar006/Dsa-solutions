class Solution {
public:
    int maxVowels(string s, int k) {
        int maxi=0;
        int i=0;
        int j=0;
        int count=0;
       for(i=0;i<k;i++){
        
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
                  count =count+1;
            }
        }
        maxi=max(maxi,count);
        while(i<s.length()){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
                  count=count+1;
            }
            if(s[j]=='a'||s[j]=='e'||s[j]=='i'||s[j]=='o'||s[j]=='u'){
                count=count-1;
                j++;
            }
            else{
                j++;
            }
            maxi=max(maxi,count);
          i++;

        }
       return maxi; 
    }
};