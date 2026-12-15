class Solution {
public:
    int minInsertions(string s) {
        int n = static_cast<int>(s.size());
        string rev(s.rbegin(), s.rend());

        // Space-optimized LCS between s and rev(s) = LPS(s)
        vector<int> prev(n + 1, 0), curr(n + 1, 0);

        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                if (s[i - 1] == rev[j - 1]) {
                    curr[j] = 1 + prev[j - 1];
                } else {
                    curr[j] = max(prev[j], curr[j - 1]);
                }
            }
            swap(prev, curr);
        }

        return n - prev[n];
    }
};