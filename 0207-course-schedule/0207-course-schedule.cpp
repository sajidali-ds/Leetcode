class Solution {
public:
    bool TopologicalSort(unordered_map<int,vector<int>> adj,int n,vector<int> indegree){
        queue<int>que;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                que.push(i);
            }
        }
        int count = 0;

        while(!que.empty()) {
            int u = que.front();
            que.pop();

            count++;

            for(auto &v : adj[u]) {
                indegree[v]--;

                if(indegree[v] == 0) {
                    que.push(v);
                }
            }
        }

        return count == n;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>> adj;
        vector<int> indegree(numCourses,0);
        for(auto &vec:prerequisites){
            int a=vec[0];
            int b=vec[1];
            adj[b].push_back(a);
            indegree[a]++;
        }

        return TopologicalSort(adj,numCourses,indegree);

    }
};