class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>l(n,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(lights[i]>0){
                int minIdx=max(0,i-v);
                int maxIdx=min(n-1,i+v);
                l[minIdx]+=1;
                if((maxIdx+1)<(n)) l[maxIdx+1]-=1;
            }
        }
        for(int i=1;i<n;i++){
            l[i]=l[i]+l[i-1];
        }
        int ans=0;
        int i=0;
        int cnt=0;
        while(i<n){
            if(l[i]>0){
            int a=cnt/3;
            if(cnt%3!=0) a++;
            ans+=a;
            cnt=0;
            i++;
            }
            else{ cnt++;i++;}
        }
        if(cnt>0){
            int a=cnt/3;
            if(cnt%3!=0) a++;
            ans+=a;
        }
        return ans;
    }
};