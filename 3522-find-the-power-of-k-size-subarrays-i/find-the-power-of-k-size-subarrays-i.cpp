class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        vector<int>ans;

        for(int i=0;i<=nums.size()-k;i++){
            bool found=true;
            for(int j=i;j<k+i-1;j++){
                if(nums[j+1]!=nums[j]+1){
                    found =false;
                    break;
                }
                
                }
                if(found==true){
                    ans.push_back(nums[i+k-1]);
                }
                else{
                    ans.push_back(-1);
                 
            }
        }
        return ans;
    }
};