#include <iostream>
#include <vector>
#include <tuple>
#include <algorithm>

using namespace std;

int main() {
    freopen("badmilk.in", "r", stdin);
    freopen("badmilk.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, d, s;
    cin >> n >> m >> d >> s;

    vector<tuple<int, int, int>> t(d);
    vector<pair<int, int>> sick(s);

    for (auto &i : t) cin >> get<0>(i) >> get<1>(i) >> get<2>(i);
    for (auto &i : sick) cin >> i.first >> i.second;

    vector<int> sick_count(m + 1, 0);
    for (int i{0}; i < s; ++i) {
        vector<bool> counted(m + 1, false); 
        for (int h{0}; h < d; ++h) {
            if (get<0>(t[h]) == sick[i].first && get<2>(t[h]) < sick[i].second) {
                int milk = get<1>(t[h]);
                if (!counted[milk]) {
                    counted[milk] = true;
                    sick_count[milk]++;
                }
            }
        }
    }

    vector<vector<bool>> drank(m + 1, vector<bool>(n + 1, false));
    for (int h{0}; h < d; ++h) {
        int person = get<0>(t[h]);
        int milk   = get<1>(t[h]);
        drank[milk][person] = true;
    }

    int min_doses{0};
    for (int milk{1}; milk <= m; ++milk) {
        if (sick_count[milk] == s) {
            int doses = 0;
            for (int p{1}; p <= n; ++p) {
                if (drank[milk][p]) doses++;
            }
            min_doses = max(min_doses, doses);
        }
    }

    cout << min_doses << "\n";
    return 0;
}
