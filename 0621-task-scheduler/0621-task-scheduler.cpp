class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);
        for(int x : tasks){
            freq[x- 'A']++; 
        }

        priority_queue<int> pq;
        for(int f : freq){
            if(f > 0){
                pq.push(f);
            }
        }
        int time = 0;
        while(!pq.empty()){
            int cycle = n + 1;
            vector<int> temp;
            while(!pq.empty() && cycle > 0){
              int cnt = pq.top();
              pq.pop();
              cnt--;
              cycle--;
              time++;
              if(cnt > 0){
                temp.push_back(cnt);
              }

          }
              for(int i : temp){
                pq.push(i);
              }
              if(!pq.empty()){
                time += cycle;
              }
        }
        return time;
    }
};