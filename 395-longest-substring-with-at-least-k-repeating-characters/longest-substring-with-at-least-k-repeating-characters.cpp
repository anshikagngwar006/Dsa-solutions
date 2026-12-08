class Solution {
public:
    int longestSubstring(string s, int k) {
        int n = s.length();
        int maxi = 0;

        for(int i = 0; i < n; i++) {
            unordered_map<char,int> mp;

            for(int j = i; j < n; j++) {
                mp[s[j]]++;

                bool found = true;

                for(auto it : mp) {
                    if(it.second < k) {
                        found = false;
                        break;
                    }
                }

                if(found) {
                    maxi = max(maxi, j-i+1);
                }
            }
        }

        return maxi;
    }
};