class Solution {
public:
    string frequencySort(string s) {
    unordered_map<char,int>mp;
    for(int i=0;i<s.length();i++){
        mp[s[i]]++;
    }
    vector<pair<char,int>>v;
    for(auto it:mp){
        v.push_back({it.first,it.second});//{{e,2},{t,1},{r,1}}
    }
    sort(v.begin(),v.end(), [](auto a,auto b){
        return a.second>b.second;
    });
     string ans = "";

    for(auto it : v) {// vector ke elemnts ki indexex
        for(int i = 0; i < it.second; i++) {// inner loop har char ki frquency ke jitni baaar chalega 
            ans += it.first;
        }
    }
    return ans;
    }
};