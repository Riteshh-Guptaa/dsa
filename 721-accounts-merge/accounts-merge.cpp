class disjointSet{
    vector<int> parent, size;
public:
    disjointSet(int n){
        parent.resize(n);
        size.resize(n, 1);

        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
    }

    int findPar(int node){
        if(parent[node] == node){
            return node;
        }
        return parent[node] = findPar(parent[node]);
    }

    void unionSize(int u, int v){
        int parentU = findPar(u);
        int parentV = findPar(v);
        if(parentU == parentV) return; 
        if(size[parentU] > size[parentV]){
            size[parentU] += size[parentV];
            parent[parentV] = parentU;
        }else if(size[parentV] > size[parentU]){
            size[parentV] += size[parentU];
            parent[parentU] = parentV;
        }else{
            
            size[parentU] += size[parentV];
            parent[parentV] = parentU; 
        }
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string, int> mp;
        disjointSet ds(accounts.size());
        for(int i = 0; i < accounts.size(); i++){
            for(int j = 1; j < accounts[i].size(); j++){
                string email = accounts[i][j];
                if(mp.find(email) == mp.end()){
                    mp[email] = i;

                }else{
                    ds.unionSize(i, mp[email]);
                }
            }
        }

        vector<vector<string>> merged(accounts.size());
        for(auto it : mp){
            int node = it.second;
            string email = it.first;
            merged[ds.findPar(node)].push_back(email);
        }

        vector<vector<string>> ans;
        for(int i = 0; i < accounts.size(); i++){
            if(merged[i].empty()) continue;

            sort(merged[i].begin(), merged[i].end());
            vector<string> temp;
            temp.push_back(accounts[i][0]);
            for(int j = 0; j < merged[i].size(); j++){
                temp.push_back(merged[i][j]);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};