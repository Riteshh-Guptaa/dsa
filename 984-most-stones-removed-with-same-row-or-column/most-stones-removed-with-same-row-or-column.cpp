class disjointSet{
public:
  vector<int> parent, size;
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

  void unionSize(int node1, int node2){
    int ultu = findPar(node1);
    int ultv = findPar(node2);
    if(ultu == ultv) return;

    if(size[ultu] > size[ultv]){
        size[ultu] += size[ultv];
        parent[ultv] = ultu;
    }else if(size[ultv] > size[ultu]){
        size[ultv] += size[ultu];
        parent[ultu] = ultv;
    }else{
        size[ultv] += size[ultu];
        parent[ultu] = ultv;
    }
  }
};

class Solution {
public:
    
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        disjointSet ds(n);
        for(int i = 0; i < stones.size(); i++){
            for(int j = i + 1; j < stones.size(); j++){
                if(stones[i][0] == stones[j][0] || stones[i][1] == stones[j][1]){
                    ds.unionSize(i, j);
                }
            } 
        }

        int components = 0;
        for(int i = 0; i < n; i++){
            if(ds.findPar(i) == i){
                components++;
            }
        }
        return n -components;
    }
};