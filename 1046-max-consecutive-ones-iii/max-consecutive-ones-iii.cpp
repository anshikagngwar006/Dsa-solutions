class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int maxi=0;
        int i=0;
        int j=0;
        int op=0;  long long count=0;
        while(j<n){
             if(nums[j]==1){
                count++;
             }
             op=(j-i+1)-count;
             while(op>k){
                if(nums[i]==1){
                    count--;
                }
                i++;
                op=(j-i+1)-count;
             }
             maxi=max(maxi,j-i+1);
             j++;
        }
        return maxi;
    }
};