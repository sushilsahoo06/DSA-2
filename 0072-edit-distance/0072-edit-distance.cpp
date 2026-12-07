class Solution {
public:
    int dp[501][501];
    int solve(string & word1 , string &word2 , int m , int n){
        if (m == 0) {
            return n;
        }
        if (n == 0) {
            return m;
        }
        if(dp[m][n] != -1){
            return dp[m][n];
        }
        if(word1[m-1] == word2[n-1]){
            return dp[m][n]=solve(word1, word2, m-1 , n-1);
        }else{
            int replace = 1+solve(word1, word2, m-1 , n-1);
            int det = 1+solve(word1, word2, m-1 , n);
            int insert=1+solve(word1, word2, m , n-1);

            return dp[m][n]=min({replace , det , insert});
        }
    }
    int minDistance(string word1, string word2) {
        int m = word1.length();
        int n= word2.length();
        memset(dp, -1,sizeof(dp));
        return solve(word1 ,word2 ,m ,n);
    }
};