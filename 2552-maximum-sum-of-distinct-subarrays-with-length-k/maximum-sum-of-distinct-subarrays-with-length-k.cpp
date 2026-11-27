class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long maxi=0;
        long long sum=0;
        long long dup=0;
        int i=0;
        int j=0;
        unordered_map<int,int>mp;
        for(i=0;i<k;i++){
            mp[nums[i]]++;
            if(mp[nums[i]]>1){
                dup=dup+1;
            }
                sum=sum+nums[i];
        }
        if(dup==0){
            maxi=max(maxi,sum);
        }
        while(i<nums.size()){
            mp[nums[i]]++;
            if(mp[nums[i]]>1){
                dup=dup+1;
            }
             sum=sum+nums[i]-nums[j];
                if(mp[nums[j]]>1){
                    dup=dup-1;
                }
                mp[nums[j]]--;
                i++;
                j++;
                if(dup==0){
                    maxi=max(maxi,sum);
                }
            }
            
            return maxi;
    }
};