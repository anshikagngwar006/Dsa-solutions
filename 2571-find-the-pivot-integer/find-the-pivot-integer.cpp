class Solution {
public:
    int pivotInteger(int n) {
        int l=1;
        int r=n;
        int ls=l;
        int rs=r;
        if(n==1){
            return n;

        }
        while(l<r){
            if(ls<rs){
                l++;
                ls=ls+l;
            }
            else {
                
                r--;
                rs=rs+r;
            }
            if(ls==rs&&l+1==r-1){
                return l+1;
            }

        }
        return -1;
    }
};