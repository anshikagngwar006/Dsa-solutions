class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int>st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        for(int i=0;i<nums.size();i++){
            int curr=nums[i];
            string ne;
            while(curr>0){
                int digit=curr%10;
                ne.push_back(digit+'0');
                curr=curr/10;
            }
            int num = stoi(ne);
            st.insert(num);
        }
        return st.size();
    }
};