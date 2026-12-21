class Solution {
public:
    
    int minMirrorPairDistance(vector<int>& nums) {
        int mini = INT_MAX;
        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {

            if(mp.find(nums[i]) != mp.end()) {
                mini = min(mini, i - mp[nums[i]]);
            }

            int curr = nums[i];
            int rev = 0;

            while(curr > 0) {
                int digit = curr % 10;
                rev = rev * 10 + digit;
                curr = curr / 10;
            }

            mp[rev] = i;
        }

        return mini == INT_MAX ? -1 : mini;
    }
};