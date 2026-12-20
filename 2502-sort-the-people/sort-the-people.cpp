class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<pair<string,int>>v;
        int i=0;
        int j=0;///yeh daalne ka tareeka hai aur for(auto it:mp)// yeh acces karne ka tareeka hai
        for(int i=0;i<names.size();i++){
            v.push_back({names[i],heights[i]});
        }
        sort(v.begin(),v.end(),[](auto a,auto b){
            return a.second>b.second;//hamesha firts and second hi hoga
        });
        vector<string>mp;
        for(int i=0;i<v.size();i++){
            mp.push_back(v[i].first);
        }
        return mp;
    }
};