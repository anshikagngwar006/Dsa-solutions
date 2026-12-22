class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size();i++){
            int curr=nums[i];
            int digcount=0;
            while(curr>0){
                int digit=curr%10;
                digcount++;
                curr=curr/10;
            }
            if(digcount%2==0){
                count++;
            }
        }
        return count;
    }
};