class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for(int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }

        int maxle = 0;

        for(auto it:st) {

            if(st.find(it-1) == st.end()) {

                int current = it;
                int count = 1;

                while(st.find(current+1) != st.end()) {
                    count++;
                    current++;
                }

                maxle = max(maxle, count);
            }
        }

        return maxle;
    }
};