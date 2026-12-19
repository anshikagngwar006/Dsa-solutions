class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int>mp;
        for(int i=0;i<words.size();i++){
            mp[words[i]]++;
        }
        vector<pair<string,int>>v;
        for(auto it:mp){//map se lena hai tho map ko acces karo
            v.push_back({it.first,it.second});
        }
        sort(v.begin(),v.end(),[](auto a,auto b){
            if(a.second==b.second){
                return a.first<b.first;
            }
            return a.second>b.second;});
            vector<string>ans;
            int count=0;
            for(auto it:v){
                ans.push_back(it.first);
                count++;
                if(count==k){
                    break;
                }
            }
        return ans;
    }
};