class DisjointSet{
    vector<int> parent, size;
public:
    DisjointSet(int n){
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
        int ultp_u = findPar(u);
        int ultp_v = findPar(v);

        if(size[ultp_u] > size[ultp_v]){
            parent[ultp_v] = ultp_u;
            size[ultp_u] += size[ultp_v];
        }else if(size[ultp_u] < size[ultp_v]){
            parent[ultp_u] = ultp_v;
            size[ultp_v] += size[ultp_u];
        }else{
            parent[ultp_u] = ultp_v;
            size[ultp_v] += size[ultp_u];
        }
    }
};


class Solution {
    
public:
    int makeConnected(int n, vector<vector<int>>& connections) {

        DisjointSet ds(n);
        int extras = 0;
        for(auto it : connections){
            int node = it[0];
            int node2 = it[1];
            if(ds.findPar(node) == ds.findPar(node2)){
                extras++;
            }else{
                ds.unionSize(node, node2);
            } 
        }
        int components = 0;
        for(int i = 0; i < n; i++){
            if(ds.findPar(i) == i){
                components++;
            }
        }
      if(extras >= components - 1){
            return components - 1;
        }
        return -1;
    }

};