class Solution {
public:
    string findOrder(vector<string> &words) {

        unordered_set<char> st;
        for (auto &w : words)
            for (char c : w)
                st.insert(c);

        int V = st.size();

        unordered_map<char,int> mp;
        unordered_map<int,char> rev;

        int idx = 0;
        for (char c : st) {
            mp[c] = idx;
            rev[idx] = c;
            idx++;
        }

        vector<vector<int>> adj(V);
        vector<int> indeg(V, 0);

        // build graph
        for (int i = 0; i < words.size() - 1; i++) {

            string a = words[i];
            string b = words[i + 1];

            int j = 0;
            int len = min(a.size(), b.size());

            while (j < len && a[j] == b[j]) j++;

            if (j == b.size() && a.size() > b.size())
                return "";

            if (j < len) {
                int u = mp[a[j]];
                int v = mp[b[j]];

                adj[u].push_back(v);
                indeg[v]++;
            }
        }

        queue<int> q;
        for (int i = 0; i < V; i++)
            if (indeg[i] == 0)
                q.push(i);

        string ans = "";

        while (!q.empty()) {
            int u = q.front(); q.pop();
            ans.push_back(rev[u]);

            for (int v : adj[u]) {
                if (--indeg[v] == 0)
                    q.push(v);
            }
        }

        if (ans.size() != V) return "";

        return ans;
    }
};
