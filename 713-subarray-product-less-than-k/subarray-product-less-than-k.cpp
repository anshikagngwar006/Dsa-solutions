class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            int pr=1;
            for(int j=i;j<n;j++){
                pr=pr*nums[j];
                if(pr>=k){
                    break;
                }
                count++;
            }
        }
        return count;
    }
};