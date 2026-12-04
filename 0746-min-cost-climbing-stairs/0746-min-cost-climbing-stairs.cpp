class Solution {
public:
    int t[1001];
    int dfs(vector<int>& cost,int i){
        int n=cost.size();
        if(i >= n) return 0;
        if(t[i]!=-1){
            return t[i];
        }
        int pick0=dfs(cost,i+1);
        int pick1=dfs(cost,i+2);

        return t[i]=cost[i]+min(pick0,pick1);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        memset(t, -1, sizeof(t));
        return min(dfs(cost, 0), dfs(cost, 1));
    }
};