#include <iostream>
#include <vector>
#include <tuple>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    freopen("tracing.in", "r", stdin);
    freopen("tracing.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, t;
    cin >> n >> t;

    string current_state;
    cin >> current_state;
    current_state = " " + current_state; 

    vector<tuple<int, int, int>> inter(t);
    for (auto &i : inter) cin >> get<0>(i) >> get<1>(i) >> get<2>(i);
    sort(inter.begin(), inter.end());

    vector<bool> possible(n + 1, false);
    int k_lower = t + 1;
    int k_upper = -1;

    for (int p{1}; p <= n; ++p) {
        if (current_state[p] == '0') continue;

        for (int k{0}; k <= t; ++k) {
            vector<bool> infected(n + 1, false);
            vector<int> shakes(n + 1, 0);
            infected[p] = true;

            for (int i{0}; i < t; ++i) {
                int x = get<1>(inter[i]);
                int y = get<2>(inter[i]);

                bool x_was_inf = infected[x];
                bool y_was_inf = infected[y];

                if (x_was_inf) shakes[x]++;
                if (y_was_inf) shakes[y]++;

                if (x_was_inf && shakes[x] <= k) infected[y] = true;
                if (y_was_inf && shakes[y] <= k) infected[x] = true;
            }

            bool match = true;
            for (int c{1}; c <= n; ++c) {
                bool expected = (current_state[c] == '1');
                if (infected[c] != expected) {
                    match = false;
                    break;
                }
            }

            if (match) {
                possible[p] = true;
                k_lower = min(k_lower, k);
                k_upper = max(k_upper, k);
            }
        }
    }

    int zero{0};
    for (int p{1}; p <= n; ++p) {
        if (possible[p]) zero++;
    }

    cout << zero << " " << k_lower << " ";
    if (k_upper == t) cout << "Infinity\n";
    else cout << k_upper << "\n";

    return 0;
}
