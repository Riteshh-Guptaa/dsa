class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto f: flights){
            adj[f[0]].push_back({f[1], f[2]});
        }
        vector<int> dist(n, 1e9);
        dist[src] = 0;
        queue<tuple<int, int, int>> q;
        q.push({0, src, 0});
        
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            int travel = get<0>(it);
            int node = get<1>(it);
            int cost = get<2>(it);
            if(travel > k) continue;

            if(travel <= k){
                for(auto x : adj[node]){
                    if(dist[node] != 1e9 && cost + x.second < dist[x.first]){
                        dist[x.first] = cost + x.second;
                        q.push({travel + 1, x.first, dist[x.first]});
                    }
                }
            }
        }

        if(dist[dst] == 1e9){
            return -1;
        }

        return dist[dst];
    }
};