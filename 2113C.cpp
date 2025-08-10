#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; 
    cin >> T;
    while(T--){
        int n, m, k;
        cin >> n >> m >> k;
        vector<string> grid(n);
        for(int i = 0; i < n; i++)
            cin >> grid[i];

        // build prefix-sum of gold
        vector<vector<int>> ps(n+1, vector<int>(m+1, 0));
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){
                ps[i][j] = ps[i-1][j] + ps[i][j-1] - ps[i-1][j-1]
                           + (grid[i-1][j-1] == 'g');
            }
        }

        auto getsum = [&](int r0, int c0, int r1, int c1){
            if(r0 > r1 || c0 > c1) return 0;
            return ps[r1][c1] - ps[r0-1][c1] - ps[r1][c0-1] + ps[r0-1][c0-1];
        };

        int ans = 0;
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){
                if(grid[i-1][j-1] != '.') continue;
                // full explosion square
                int r0 = max(1, i - k), c0 = max(1, j - k);
                int r1 = min(n, i + k), c1 = min(m, j + k);
                int big = getsum(r0, c0, r1, c1);

                // inner square (radius k-1)
                int small = 0;
                if(k >= 1){
                    int r0p = max(1, i - (k-1)), c0p = max(1, j - (k-1));
                    int r1p = min(n, i + (k-1)), c1p = min(m, j + (k-1));
                    small = getsum(r0p, c0p, r1p, c1p);
                }

                ans = max(ans, big - small);
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
