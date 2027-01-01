class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const int mod=1e9+7;
        vector<pair<int,int>>adj[n];
        for(auto it:roads){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        vector<long long>dist(n,LLONG_MAX);
        vector<long long>ways(n,0);
        priority_queue<
            pair<long long,long long>,
            vector<pair<long long,long long>>,
            greater<pair<long long,long long>>
        >pq;
        dist[0]=0;
        ways[0]=1;
        pq.push({0,0});
        while(!pq.empty()){
            long long dis=pq.top().first;
            int node=pq.top().second;
            pq.pop();
            if(dis>dist[node]) continue;
            for(auto it:adj[node]){
                int adjnode=it.first;
                int wt=it.second;
                if(wt+dis<dist[adjnode]){
                    dist[adjnode]=wt+dis;
                    ways[adjnode]=ways[node];
                    pq.push({dist[adjnode],adjnode});
                }
                else if(wt+dis==dist[adjnode]){
                    ways[adjnode]=(ways[adjnode]+ways[node])%mod;
                }
            }
        }
        return ways[n-1];

    }
};