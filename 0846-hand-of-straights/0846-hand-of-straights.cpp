class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int, int> mp;
        if(hand.size() % groupSize != 0) return false; 

        for(int h : hand){
            mp[h]++;
        }

        while(!mp.empty()){
            int start = mp.begin()->first;

            for(int i = 0; i < groupSize; i++){
                int newE = start + i;
                if(mp.find(newE) == mp.end()){
                    return false;
                }
                mp[newE]--;
                if(mp[newE] == 0) mp.erase(newE);
            }

        }
        return true;
    }
};