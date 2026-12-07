class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n=nums.size();
        long long sum=0;
        int j=0;
        int i=0;
        vector<int>ans(n,-1);
        if(n<2*k+1){
            return ans;
        }
        for(i=0;i<2*k+1;i++){
          sum=sum+nums[i];
        }
        ans[k]=sum/(2*k+1);
         i=2*k+1;
         while(i<n){
            sum=sum+nums[i]-nums[j];
            ans[k+j+1]=sum/(2*k+1);
            i++;
            j++;
         }
         return ans;
    }
};