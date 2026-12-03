class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> space(26, 0);

        for(char task : tasks){
            space[task - 'A']++;
        }

        priority_queue<int> pq;
        for(int sp : space){
            if(sp > 0){
                pq.push(sp);
            }
        }

        int time = 0;
        while(!pq.empty()){
            int cycle = n + 1;
            vector<int> temp;

            while(!pq.empty() && cycle > 0){
                int val = pq.top();
                pq.pop();

                val--;
                if(val > 0){
                    temp.push_back(val);
                }

                time++;
                cycle--;
            }

            for(int cnt : temp){
                pq.push(cnt);
            }

            if(!pq.empty()){
                time += cycle;
            }
        }
        return time;
    }
};