
class Solution {
public:
    vector<int> answer;
    vector<int> last = vector<int>(26, -1);
    vector<vector<int>> adj;

    void dfs(int node, string &s, vector<int> &parent) {

        int ch = s[node] - 'a';
        int old = last[ch];

        if (old != -1) {
            parent[node] = old;
        }

        last[ch] = node;

        for (int child : adj[node]) {
            dfs(child, s, parent);
        }

        last[ch] = old;
    }

    int calculate(int node) {

        int size = 1;

        for (int child : adj[node]) {
            size += calculate(child);
        }

        answer[node] = size;

        return size;
    }

    vector<int> findSubtreeSizes(vector<int>& parent, string s) {

        int n = parent.size();

        adj.resize(n);
        answer.resize(n);

        for (int i = 1; i < n; i++) {
            adj[parent[i]].push_back(i);
        }

        dfs(0, s, parent);

        adj.assign(n, {});

        for (int i = 1; i < n; i++) {
            adj[parent[i]].push_back(i);
        }

        calculate(0);

        return answer;
    }
};
