class Twitter {
public:
    unordered_map<int, vector<pair<int, int>>> tweets;
    unordered_map<int, unordered_set<int>> following;
    int time;
    Twitter() {
        time = 0;
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<tuple<int, int, int>> pq;
        following[userId].insert(userId);
        for(int id : following[userId]){
            if(tweets[id].size() == 0) continue;
            int ind = tweets[id].size() - 1;
            int time = tweets[id][ind].first;
            pq.push({time, id, ind});
        }

        vector<int> temp;
        while(!pq.empty() && temp.size() < 10){
            auto[t, ID, i] = pq.top();
            pq.pop();

            int tweetID = tweets[ID][i].second;
            temp.push_back(tweetID);
            if(i > 0){
               int newTime = tweets[ID][i - 1].first;
               pq.push({newTime, ID, i - 1});
            }            
        }
        return temp;
    }
    
    void follow(int followerId, int followeeId) {
        if(followerId == followeeId) return;
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if(followerId == followeeId) return;
        following[followerId].erase(followeeId);

        
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */