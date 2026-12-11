class Solution {
public:
    int partitionString(string s) {
        int j=0;
        int i=0;
        int n=s.length();
        int count=1;
        unordered_map<char,int>mp;
        while(j<n){
            mp[s[j]]++;
            if(mp[s[j]]>1){
                count=count+1;
        
            while(i!=j){
                mp[s[i]]--;
                i++;
            }
            }
             j++;
            }
            
        return count;
    }
};