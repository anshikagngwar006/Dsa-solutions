class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxi=INT_MIN;
        int i=0;int j=0;
        if(s.empty()){
            return 0;
                }
                unordered_map<char,int>mp;
        while(j<s.length()){
            mp[s[j]]++;
        while(mp[s[j]]>1){
                mp[s[i]]--;
                i++;
            }
 maxi=max(maxi,j-i+1); 
 j++;
        }
        return maxi;
    }
};