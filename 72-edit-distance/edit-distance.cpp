class Solution {
public:
int solve(string s1,string s2,int m,int n,vector<vector<int>>&dp){
    if(n==0){
        return m;
    }
    if(m==0){
        return n;
    }
    if(dp[m][n]!=-1){
        return dp[m][n];
    }
    if(s1[m-1]==s2[n-1]){
        dp[m][n]= solve(s1,s2,m-1,n-1,dp);
        return dp[m][n];
    }
    int in=solve(s1,s2,m-1,n,dp);
    int de=solve(s1,s2,m,n-1,dp);
    int re=solve(s1,s2,m-1,n-1,dp);
    dp[m][n]= 1+min(in,min(de,re));
    return dp[m][n];
}
    int minDistance(string word1, string word2) {
        int m=word1.length();
        int n= word2.length();
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return solve(word1,word2,m,n,dp);

        
    }
};