class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i=0;
        int j=0;
        int sum=0;
        int mini=INT_MAX;
        while(i<nums.size()){//yahn humein fiexd window phele banai nhi hai kyunki yeh varible window ka case hai.
            sum=sum+nums[i];
        while(sum>=target){
                mini=min(mini,i-j+1);
                sum=sum-nums[j];
                j++;
        }
        i++;
        //isko mai extra add kar rahi thi jo ki upar jab i badega tho khud add ho jayega....//sum=sum+nums[i];
            
        }if(mini==INT_MAX){
            return 0;
        }
        return mini ;
    }
};