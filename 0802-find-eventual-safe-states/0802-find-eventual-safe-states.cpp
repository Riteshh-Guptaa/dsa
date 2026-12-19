class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<vector<int>> rev(graph.size());
        vector<int> indegree(graph.size(), 0);
        for(int i = 0; i < graph.size(); i++){
            for(int u : graph[i]){
                rev[u].push_back(i);
                indegree[i]++;
            }

        }
        queue<int> q;
        for(int i = 0; i < graph.size(); i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        vector<int> temp;
        while((!q.empty())){
            int node = q.front();
            q.pop();

            temp.push_back(node);
            for(int x : rev[node]){
                if(--indegree[x] == 0) q.push(x);
            }
        }

        sort(temp.begin(), temp.end());
        return temp;
    }
};