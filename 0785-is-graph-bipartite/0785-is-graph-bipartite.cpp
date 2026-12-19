class Solution {
public:
    bool solver(vector<vector<int>> &graph, vector<int> &vis, int src, int color){
        vis[src] = color;
        queue<pair<int, int>> q;
        q.push({src, color});
        while(!q.empty()){
            int node = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int it : graph[node]){
                if(vis[it] == -1){
                    if(c == 1){
                        vis[it] = 0;
                        q.push({it, 0});
                    }else{
                        vis[it] = 1;
                        q.push({it, 1});

                    }
                    
                }else{
                    if(vis[it] == c){
                        return false;
                    }
                }
            }
            
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int> vis(graph.size(), -1);
        for(int i = 0; i < graph.size(); i++){
            if(vis[i] == -1){
                if(solver(graph, vis, i, 1) ==  false){
                    return false;
                }
            }
            
        }
        return true;
    }
};