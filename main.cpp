#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long dp[1005][1005];
int A[1005];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    A[0] = 1;
    for (int i = 1; i <= n; ++i) {
        cin >> A[i];
    }
    A[n + 1] = 1;

    for (int len = 3; len <= n + 2; ++len) {
        for (int i = 0; i + len - 1 < n + 2; ++i) {
            int j = i + len - 1;
            long long mult = 1LL * A[i] * A[j];
            long long max_val = 0;
            for (int k = i + 1; k < j; ++k) {
                long long val = dp[i][k] + dp[k][j] + mult * A[k];
                if (val > max_val) {
                    max_val = val;
                }
            }
            dp[i][j] = max_val;
        }
    }

    cout << dp[0][n + 1] << "\n";

    return 0;
}
