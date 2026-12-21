class Solution {
public:
    string a, b;
    int n, m;
    int dp[41][41][2001];

    bool dfs(int i, int j, int diff) {
        if (i == n && j == m)
            return diff == 0;

        int &ans = dp[i][j][diff + 1000];

        if (ans != -1)
            return ans;

        // Process digits from s1
        if (i < n && isdigit(a[i])) {
            int num = 0;

            for (int k = i; k < n && isdigit(a[k]); k++) {
                num = num * 10 + (a[k] - '0');

                if (dfs(k + 1, j, diff + num))
                    return ans = 1;
            }
        }

        // Process digits from s2
        if (j < m && isdigit(b[j])) {
            int num = 0;

            for (int k = j; k < m && isdigit(b[k]); k++) {
                num = num * 10 + (b[k] - '0');

                if (dfs(i, k + 1, diff - num))
                    return ans = 1;
            }
        }

        // Match an extra wildcard from s2
        if (diff < 0 && i < n && isalpha(a[i])) {
            if (dfs(i + 1, j, diff + 1))
                return ans = 1;
        }

        // Match an extra wildcard from s1
        if (diff > 0 && j < m && isalpha(b[j])) {
            if (dfs(i, j + 1, diff - 1))
                return ans = 1;
        }

        // Match identical letters
        if (diff == 0 && i < n && j < m &&
            isalpha(a[i]) && isalpha(b[j]) &&
            a[i] == b[j]) {
            
            if (dfs(i + 1, j + 1, 0))
                return ans = 1;
        }

        return ans = 0;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;

        n = a.size();
        m = b.size();

        memset(dp, -1, sizeof(dp));

        return dfs(0, 0, 0);
    }
};