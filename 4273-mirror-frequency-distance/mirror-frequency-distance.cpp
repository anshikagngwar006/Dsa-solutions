class Solution {
public:
    int mirrorFrequency(string s) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }
        int sum=0;
        for(int i=0;i<s.length();i++){
            if(isalpha(s[i])){
                if(mp.find('z'-(s[i]-'a'))!=mp.end()){
                    sum=sum+abs(mp[s[i]]-mp['z'-(s[i]-'a')]);
                    mp.erase(s[i]);
                    mp.erase('z'-(s[i]-'a'));

                }
                else{
                    sum=sum+abs(mp[s[i]]-0);
                    mp.erase(s[i]);
                }
            }
            else if(isdigit(s[i])){
                if(mp.find('9'-(s[i]-'0'))!=mp.end()){
                    sum=sum+abs(mp[s[i]]-mp['9'-(s[i]-'0')]);
                    mp.erase(s[i]);
                    mp.erase('9'-(s[i]-'0'));
                }
                else{
                    sum=sum+abs(mp[s[i]]-0);
                    mp.erase(s[i]);

                }
            }
        }
        return sum;
    }
};