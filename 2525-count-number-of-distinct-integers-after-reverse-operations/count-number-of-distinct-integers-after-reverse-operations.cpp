class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int>st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        for(int i=0;i<nums.size();i++){
            int curr=nums[i];
            int rev=0;
            while(curr>0){
                int digit=curr%10;
                rev=rev*10+digit;
                curr=curr/10;
            }
            st.insert(rev);
        }
        return st.size();
    }
};