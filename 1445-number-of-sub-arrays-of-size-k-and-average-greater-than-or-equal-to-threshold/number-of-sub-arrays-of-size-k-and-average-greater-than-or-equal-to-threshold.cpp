class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int count=0;
        int sum=0;
        int i=0;int j=0;
        for(i =0;i<k;i++){
            sum=sum+arr[i];
        }
        if(sum/k>=threshold){
            count=count+1;
        }
        for(i=k;i<arr.size();i++){
            sum=sum+arr[i]-arr[j];
            if(sum/k>=threshold){
            count=count+1;
        }
        j++;
        }
        return count;
    }
};