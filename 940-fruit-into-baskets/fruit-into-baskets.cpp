class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int maxi = 0;
        int i = 0;
        int j = 0;
        long long freqarr[99999]={0};
        int indexcount=0;
        while(j<n){
                freqarr[fruits[j] - 0]++;
                if (freqarr[fruits[j] - 0] ==
                    1) { // agar index pe jo value hai bo 1 ke barbar hai uska
                         // count tho count 1 hoga otherwise nhi.
                    indexcount++;
                }
                while(indexcount > 2) {
                     freqarr[fruits[i] - 0]--;
                     if(freqarr[fruits[i] - 0]==0){
                    indexcount--;
                     }
                     i++;
                }
                maxi = max(maxi, j - i + 1);
                j++;
            }
        
        return maxi;
    }
};