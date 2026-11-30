class Solution {
public:

    int findParent(vector<int>& parent, int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = findParent(parent, parent[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        vector<int> parent(n);
        vector<int> size(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> result;

        for (auto& request : requests) {

            int u = request[0];
            int v = request[1];

            int rootU = findParent(parent, u);
            int rootV = findParent(parent, v);

            if (rootU == rootV) {
                result.push_back(true);
                continue;
            }

            bool canMerge = true;

            for (auto& restriction : restrictions) {

                int x = restriction[0];
                int y = restriction[1];

                int rootX = findParent(parent, x);
                int rootY = findParent(parent, y);

                if ((rootX == rootU && rootY == rootV) ||
                    (rootX == rootV && rootY == rootU)) {

                    canMerge = false;
                    break;
                }
            }

            if (canMerge) {

                if (size[rootU] < size[rootV]) {
                    swap(rootU, rootV);
                }

                parent[rootV] = rootU;
                size[rootU] += size[rootV];

                result.push_back(true);
            }
            else {
                result.push_back(false);
            }
        }

        return result;
    }
};