class Solution {
public:
int solve(int n,vector<int>&nums,vector<int>&dp){
    if(n<0){
        return 0;
    }
    if(n==0){
        return nums[n];
    }
    if(dp[n]!=-1){
        return dp[n];
    }
    int take=solve(n-2,nums,dp)+nums[n];
    int nontake=solve(n-1,nums,dp);
    return dp[n]=max(take,nontake);
}
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n+1,-1);
        return solve(n-1,nums,dp);
    }
};
