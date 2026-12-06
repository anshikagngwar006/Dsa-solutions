class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int mini=INT_MAX;
        for(int i=0;i<=blocks.length()-k;i++){
            int op=0;
            
            for(int j=i;j<i+k;j++){
                if(blocks[j]=='W'){
                    op=op+1;
                   
                }
                
            }
            mini=min(mini,op);
        }
        return mini;
    }
};