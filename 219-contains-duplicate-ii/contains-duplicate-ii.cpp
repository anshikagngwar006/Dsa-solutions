class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        set<int>st;
        int i=0;
        for(i=0;i<k&&i<nums.size();i++){
          if(st.find(nums[i])!=st.end()){
            return true;
          }
          st.insert(nums[i]);
        }
        while(i<nums.size()){
            if(st.find(nums[i])!=st.end()){
            return true;
        }
         st.insert(nums[i]);
         st.erase(nums[i-k]);//agar k three hua tho yahan curren i =3 hoga aur k 3 3-3 =0. phele elemnt remove.
         i++;
    }
    return false;
    }
};