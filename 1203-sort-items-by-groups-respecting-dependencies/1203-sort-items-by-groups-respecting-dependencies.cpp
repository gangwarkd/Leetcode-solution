


class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign a unique group to every ungrouped item
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);

        // Build both graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                // Item dependency
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sort for items
        auto topoSort = [](vector<vector<int>>& graph,
                           vector<int>& indegree) {

            queue<int> q;
            vector<int> result;

            for (int i = 0; i < indegree.size(); i++) {
                if (indegree[i] == 0) {
                    q.push(i);
                }
            }

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                result.push_back(node);

                for (int next : graph[node]) {
                    indegree[next]--;

                    if (indegree[next] == 0) {
                        q.push(next);
                    }
                }
            }

            return result;
        };

        // Sort groups
        vector<int> sortedGroups =
            topoSort(groupGraph, groupIndegree);

        if (sortedGroups.size() != m) {
            return {};
        }

        // Sort items
        vector<int> sortedItems =
            topoSort(itemGraph, itemIndegree);

        if (sortedItems.size() != n) {
            return {};
        }

        // Store sorted items group-wise
        vector<vector<int>> groupItems(m);

        for (int item : sortedItems) {
            groupItems[group[item]].push_back(item);
        }

        // Build final answer
        vector<int> ans;

        for (int g : sortedGroups) {
            for (int item : groupItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
