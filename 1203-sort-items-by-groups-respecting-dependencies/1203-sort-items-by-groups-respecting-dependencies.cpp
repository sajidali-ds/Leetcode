
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, int n) {

        vector<int> indegree(n, 0);

        for (int i = 0; i < n; i++) {
            for (int v : adj[i]) {
                indegree[v]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (int v : adj[node]) {

                indegree[v]--;

                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        if (ans.size() != n)
            return {};

        return ans;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {

            if (group[i] == -1) {
                group[i] = m++;
            }
        }
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);
        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                }
            }
        }
        vector<int> itemOrder = topoSort(itemGraph, n);
        vector<int> groupOrder = topoSort(groupGraph, m);

        if (itemOrder.empty() || groupOrder.empty())
            return {};
        vector<vector<int>> groupItems(m);

        for (int item : itemOrder) {
            groupItems[group[item]].push_back(item);
        }
        vector<int> ans;

        for (int g : groupOrder) {

            for (int item : groupItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
