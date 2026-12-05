class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size() % groupSize != 0) return false;
        map<int, int> mp;

        for(int x : hand){
            mp[x]++;
        }

        while(!mp.empty()){
            int smallest = mp.begin()->first;
            for(int i = 0; i < groupSize; i++){
                if(mp.find(smallest + i) == mp.end()){
                    return false;
                }
                mp[smallest + i]--;
                if(mp[smallest + i] == 0) mp.erase(smallest + i);
            }

        }
        return true;
    }
};