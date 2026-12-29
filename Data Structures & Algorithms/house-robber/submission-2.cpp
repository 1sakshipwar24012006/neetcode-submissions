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
        if(n==1) return nums[0];
        vector<int>dp(n+1,0);
        dp[0]=nums[0];
        dp[1]=max(nums[0],nums[1]);
        for(int i=2;i<n;i++){
            int take=0;
            if(i>=2){
            take=dp[i-2]+nums[i];
            }
            int nontake=dp[i-1];
            dp[i]=max(take,nontake);
        }
        return dp[n-1];
    }
};
