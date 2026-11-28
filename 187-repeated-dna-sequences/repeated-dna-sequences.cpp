class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_set<string>st;
        unordered_set<string>result;
    for(int i=0;i + 10 <= s.length();i++){//window size=10;//
        string sum=s.substr(i,10);
        if(st.find(sum)!=st.end()){
            result.insert(sum);
        }
        st.insert(sum);
    }
    vector<string>ans(result.begin(),result.end());
    return ans;
    }
};