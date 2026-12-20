class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if(!dict.count(endWord)) return 0;

        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        dict.erase(beginWord);

        while(!q.empty()){
            auto[word, x] = q.front();
            q.pop();

            if(word == endWord) return x;

            for(int i = 0; i < word.size(); i++){
                char original = word[i];
                for(char c = 'a'; c <= 'z'; c++){
                    if(c == original) continue;
                    word[i] = c;

                    if(dict.count(word)){
                        q.push({word, x +1});
                        dict.erase(word);
                    }
                }
                word[i] = original; 
            }
        }
        return 0;
    }
};