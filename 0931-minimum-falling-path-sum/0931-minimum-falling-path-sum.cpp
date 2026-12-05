class Solution {
public:
    int t[101][101];
    int n;
    int solve(vector<vector<int>>& matrix,int row,int col){
        if(col < 0 || col >= n)
            return 1e9;
        if(row==n-1){
            return matrix[row][col];
        }
        if(t[row][col]!=0x3f3f3f3f){
            return t[row][col];
        }
        int sum=matrix[row][col];
        int min_sum=INT_MAX;
        min_sum=min(min_sum,sum+solve(matrix,row+1,col));
        min_sum=min(min_sum,sum+solve(matrix,row+1,col+1));
        min_sum=min(min_sum,sum+solve(matrix,row+1,col-1));

        return t[row][col]=min_sum;
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        n=matrix.size();
        int row=0;
        int result=INT_MAX;
        memset(t,0x3f,sizeof(t));
        for(int col=0;col<n;col++){
           result=min(result,solve(matrix,row,col));
        }
        return result;
    }
};