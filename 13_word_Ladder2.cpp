class Solution {
public:
    unordered_map<string, vector<string>> adj;
    vector<vector<string>> res;
    vector<string> path;

    void dfs(string word, string &beginWord) {
        if (word == beginWord) {
            vector<string> temp = path;
            reverse(temp.begin(), temp.end());
            res.push_back(temp);
            return;
        }

        for (auto &prev : adj[word]) {
            path.push_back(prev);
            dfs(prev, beginWord);
            path.pop_back();
        }
    }

    vector<vector<string>> findLadders(
        string beginWord,
        string endWord,
        vector<string>& wordList
    ) {

        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (!dict.count(endWord)) return {};

        queue<string> q;
        q.push(beginWord);

        unordered_map<string,int> level;
        level[beginWord] = 0;

        int L = beginWord.size();

        while (!q.empty()) {
            string word = q.front();
            q.pop();
            int currLevel = level[word];

            string temp = word;

            for (int i = 0; i < L; i++) {
                char original = temp[i];

                for (char c = 'a'; c <= 'z'; c++) {
                    temp[i] = c;

                    if (dict.count(temp)) {
                        if (!level.count(temp)) {
                            level[temp] = currLevel + 1;
                            q.push(temp);
                            adj[temp].push_back(word);
                        }
                        else if (level[temp] == currLevel + 1) {
                            adj[temp].push_back(word);
                        }
                    }
                }
                temp[i] = original;
            }
        }

        if (!level.count(endWord)) return {};

        path.push_back(endWord);
        dfs(endWord, beginWord);

        return res;
    }
};