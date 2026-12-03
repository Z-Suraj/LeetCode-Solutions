class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int>& indegree, int n) {
        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0)
                q.push(i);
        }

        while(!q.empty()) {
            int u = q.front();
            q.pop();
            ans.push_back(u);

            for(int v : adj[u]) {
                indegree[v]--;

                if(indegree[v] == 0)
                    q.push(v);
            }
        }

        if(ans.size() != n)
            return {};

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                         vector<vector<int>>& beforeItems) {

        for(int i = 0; i < n; i++) {
            if(group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n), groupGraph(m);
        vector<int> itemDegree(n, 0), groupDegree(m, 0);

        for(int i = 0; i < n; i++) {
            for(int j : beforeItems[i]) {

                itemGraph[j].push_back(i);
                itemDegree[i]++;

                if(group[i] != group[j]) {
                    groupGraph[group[j]].push_back(group[i]);
                    groupDegree[group[i]]++;
                }
            }
        }

        vector<int> items = topoSort(itemGraph, itemDegree, n);
        vector<int> groups = topoSort(groupGraph, groupDegree, m);

        if(items.empty() || groups.empty())
            return {};

        vector<vector<int>> mp(m);

        for(int i : items)
            mp[group[i]].push_back(i);

        vector<int> ans;

        for(int g : groups) {
            for(int i : mp[g])
                ans.push_back(i);
        }

        return ans;
    }
};