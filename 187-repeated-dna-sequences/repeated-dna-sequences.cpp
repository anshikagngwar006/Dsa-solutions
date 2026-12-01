class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        

        unordered_map<char, int> mp;
        mp['A'] = 0;
        mp['C'] = 1;
        mp['G'] = 2;
        mp['T'] = 3;

        unordered_set<int> st;
        unordered_set<string> result;

        int k = 10;
        int hash = 0;

        if(s.length() < k) return {};

        for(int i = 0; i < k; i++) {
            hash = (hash << 2) | mp[s[i]];
        }

        st.insert(hash);

        int mask = (1 << 20) - 1;

        for(int i = k; i < s.length(); i++) {

            hash = ((hash << 2) | mp[s[i]]) & mask;// 2 bit hashing unique hoti hai islye isleye isme collison issue nhi aayega
            // c me ek character 8 bit ka hota hai aur java me ek chacarter 16 bit ka
            

            if(st.find(hash) != st.end()) {
                result.insert(s.substr(i-k+1, k));
            }
            else {
                st.insert(hash);
            }
        }

        vector<string> ans(result.begin(), result.end());

        return ans;
    }
};

    
