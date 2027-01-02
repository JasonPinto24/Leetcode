class Solution {
public:
    long long minEnd(int n, int x) {
       long long ans=x;
       long long k=n-1;
       int pos=0;
       while(k>0){
        if((ans & (1LL<<pos))==0){
            if(k&1){
                ans|=(1LL<<pos);
            }
            k>>=1;
        }
        pos++;
       } 
       return ans;
    }
};