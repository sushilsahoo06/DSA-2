class Solution {
public:
    int minDistance(string word1, string word2) {
        int m= word1.size();
        int n= word2.size();
        
        vector<vector<int>>dp(m+1 , vector<int>(n+1,0));
        for (int row = 0; row < m + 1; row++) {
            dp[row][0] = row;
        }
        for (int col = 0; col < n + 1; col++) {
            dp[0][col] = col;
        }
        
        for(int i=1;i<m+1 ; i++){
            for(int j=1 ;j< n+1 ; j++){
                if(word1[i-1] == word2[j-1]){
                    dp[i][j]= dp[i-1][j-1];
                }else{
                    dp[i][j] = 1+ min({
                        dp[i][j-1], // insert
                        dp[i-1][j],// delete
                        dp[i-1][j-1]//replace
                    });
                }
            }
        }
        return dp[m][n];
    }
};