class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const int mod = 1e9 + 7;
        vector<vector<pair<int, int>>> adj(n);
        for(auto x : roads){
            adj[x[0]].push_back({x[1], x[2]});
            adj[x[1]].push_back({x[0], x[2]});
        }

        vector<long long> dist(n, LLONG_MAX);
        vector<int> ways(n, 0);
        dist[0] = 0;
        ways[0] = 1;
        priority_queue<pair<long long, int>,
        vector<pair<long long, int>>,
        greater<pair<long long, int>>> pq;

        pq.push({0, 0});
        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();

            for(auto x: adj[it.second]){
                int node = x.first;
                int t = x.second;
                if(it.first > dist[it.second]) continue;
                if(dist[it.second] + t < dist[node]){
                    dist[node] = dist[it.second] + t;
                    ways[node] = ways[it.second];
                    pq.push({dist[node], node});
                }else if(dist[it.second] + t == dist[node]){
                    ways[node] = (ways[node] + ways[it.second]) % mod;
                }

            }
                         
     }
     return ways[n - 1];
    }
};