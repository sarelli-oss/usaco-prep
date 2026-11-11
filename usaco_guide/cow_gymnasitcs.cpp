#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("gymnastics.in", "r", stdin);
    freopen("gymnastics.out", "w", stdout);

    int k, n;
    if (!(cin >> k >> n)) return 0;

    vector<vector<int>> cows(k, vector<int>(n));
    for (int i = 0; i < k; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> cows[i][j];
        }
    }

    int consistent_pairs = 0;

    for (int a = 1; a <= n; ++a) {
        for (int b = 1; b <= n; ++b) {
            if (a == b) continue;

            bool always_better = true;

            for (int session = 0; session < k; ++session) {
                auto it_a = find(cows[session].begin(), cows[session].end(), a);
                auto it_b = find(cows[session].begin(), cows[session].end(), b);

                if (it_a > it_b) {
                    always_better = false;
                    break;
                }
            }

            if (always_better) {
                consistent_pairs++;
            }
        }
    }

    cout << consistent_pairs << "\n";

    return 0;
}