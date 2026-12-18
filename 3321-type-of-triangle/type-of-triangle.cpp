class Solution {
public:
    string triangleType(vector<int>& nums) {
        int sum1=nums[0]+nums[1];
        int sum2=nums[1]+nums[2];
        int sum3=nums[2]+nums[0];
        if(sum1==sum2&&sum2==sum3&&sum1==sum3){
            return "equilateral";
        }
        else if((sum1==sum2||sum1==sum3||sum2==sum3)&&(sum1>nums[2]&&sum2>nums[0]&&sum3>nums[1])){
            return "isosceles";
        }
        else if(sum1>nums[2]&&sum2>nums[0]&&sum3>nums[1]){
            return "scalene";
        }
return "none";
    }
};