class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);
        for(int i = 0; i < prerequisites.size(); i++){
            graph[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }

        queue<int> q;
        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        vector<int> temp;

        while(!q.empty()){
            int node = q.front();
            q.pop();
            temp.push_back(node);
            for(int x : graph[node]){
                if(--indegree[x] == 0) q.push(x);
            }
        }
        if(temp.size() != numCourses) return {};
        return temp;
    }
};