class Solution {
public:
    unordered_map<string, int> mp;
    vector<vector<string>> ans;
    string b;

    void dfs(string word, vector<string> &seq){
        if(word == b){
            reverse(seq.begin(), seq.end());
            ans.push_back(seq);
            reverse(seq.begin(), seq.end());
            return;
        }
        int steps = mp[word];
        for(int i = 0; i < word.size(); i++){
            char original = word[i];
            for(char c = 'a'; c <= 'z'; c++){
                if(c ==  original) continue;
                word[i] = c;
                if(mp.count(word) && mp[word] + 1 == steps){
                    seq.push_back(word);
                    dfs(word, seq);
                    seq.pop_back();
                }
            }
            word[i] = original;
        }
    }
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        b = beginWord;
        unordered_set<string> st(wordList.begin(), wordList.end());
        if(!st.count(endWord)) return {};
        queue<string> q;
        mp[beginWord] = 1;
        q.push(beginWord);
        st.erase(beginWord);

        while(!q.empty()){
            string word = q.front();
            q.pop();

            int steps = mp[word];
            for(int i = 0; i < word.size(); i++){
                char original = word[i];
                for(char c = 'a'; c <= 'z'; c++){
                    if(original == c) continue;

                    word[i] = c;
                    if(st.count(word)){
                        q.push(word);
                        st.erase(word);
                        mp[word] = steps + 1;
                    }

                }
              word[i] = original;

            }
        }
        if(mp.count(endWord)){
            vector<string> seq = {endWord};
            dfs(endWord, seq);
        }
        return ans;
    }
};