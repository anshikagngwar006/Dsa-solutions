class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        vector<double>ans;
         double ke;
        double fa;
        ke=celsius+273.15;
        fa=celsius*1.80+32.00;
        ans.push_back(ke);
        ans.push_back(fa);
        return ans;
    }
};