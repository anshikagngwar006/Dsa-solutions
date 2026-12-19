class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        vector<pair<int,int>>v;
        for(auto it : mp){
    v.push_back({it.first,it.second});
}
        sort(v.begin(),v.end(),[](auto a,auto b)
        {return a.second>b.second;});
        vector<int>ans;
        int count=0;
        for(auto it:v){
           ans.push_back(it.first);
           count++;
           if(count==k){// agar > laga rahe hai tho ek aar aur ho ja raha hai push
            break;
           }
        }
        return ans;
    }
};