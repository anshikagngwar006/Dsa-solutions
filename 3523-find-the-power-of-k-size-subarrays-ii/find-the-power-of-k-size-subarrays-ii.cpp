class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>ans(n-k+1,-1);
        int count=1;
        int i=1;
        int j=1;
        for(i=1;i<k;i++){
            if(nums[i]==nums[i-1]+1){
                count++;
            }
            else{
                count=1;
            }
        }
        if(count==k){
            ans[0]=nums[k-1];
        }
          i=k;
        while(i<nums.size()){
           if(nums[i]==nums[i-1]+1){
            count++;
           }
           else{
            count=1;
           }
           if(count>=k){
            ans[j]=nums[i];
           }
           i++;
           j++;
        }
return ans;
    }
};
    
