class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> dist(n + 1, 1e9);
        vector<vector<pair<int, int>>> adj(n + 1);
        for(auto x : times){
            adj[x[0]].push_back({x[1], x[2]});
        }

        priority_queue<pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>> pq;
        dist[k] = 0;

        pq.push({0, k});

        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            int node = it.second;
            int dis = it.first;

            for(auto x : adj[node]){
                if(dist[node] != 1e9 && dis + x.second < dist[x.first]){
                    dist[x.first] = dis + x.second;
                    pq.push({dist[x.first], x.first});
                }
            }
        }
        int maxi = 0;
        for(int i = 1; i <= n; i++){
            if(dist[i] == 1e9){
                return -1;
            }else if(maxi <= dist[i]){
                maxi = dist[i];
            }
     }
        return maxi;

    }
};