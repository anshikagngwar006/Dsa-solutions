class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int mini=INT_MAX;
        int op=0;
        int i=0;
        int j=0;
        for(i=0;i<k;i++){
            if(blocks[i]=='W'){
                    op=op+1;
            }
        }
            mini=min(mini,op);
        while(i<blocks.length()){
            if(blocks[i]=='W'){
                    op=op+1;
            }
            if(blocks[j]=='W'){
                    op=op-1;
                    j++;
            }
            else{
                j++;
            }
            mini=min(mini,op);
            i++;
        }
        return mini;
    }
};