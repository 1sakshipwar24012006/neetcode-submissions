class Solution {
public:
int solve(int n,vector<int>& cost,vector<int>&dp){
    int m=cost.size();
    if(n>=m){
        return 0;
    }
    if(n==m-1){
        return cost[n];
    }
    if(dp[n]!=-1){
        return dp[n];
    }
    int a=solve(n+1,cost,dp)+cost[n];
    int b=solve(n+2,cost,dp)+cost[n];
    return dp[n]=min(a,b);
}
    int minCostClimbingStairs(vector<int>& cost) {
        int mini=INT_MAX;
        int n=cost.size();
        vector<int>dp(n+1,-1);
        for(int i=0;i<=1;i++){
            int a=solve(i,cost,dp);
            mini=min(mini,a);
        }
        return mini;
    }
};
