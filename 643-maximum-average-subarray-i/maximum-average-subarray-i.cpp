class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double mini=INT_MIN;
        double avg=0;
        double sum=0;
        int i=0;
        for(i=0;i<k&&i<nums.size();i++){
          sum=sum+nums[i];
        }
        avg=sum/k;// meri mistake thi ki mai avrage ek hi container le rahi jo sum ke baaad average le raha atha jiski whah se har baar avg wala value sum ki jagha pe raha raha tha.
        mini=max(mini,avg);
        while(i<nums.size()){
            sum=sum+nums[i]-nums[i-k];
            avg=sum/k;
            mini=max(mini,avg);
            i++;
        }
        return mini;
    }
};