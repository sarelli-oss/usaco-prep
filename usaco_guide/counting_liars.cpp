#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<pair<char, int>> cows(n);
    for (int i = 0; i < n; ++i) {
        cin >> cows[i].first >> cows[i].second;
    }

    int min_liars = n;

    for (int i = 0; i < n; ++i) {
        int candidate_pos = cows[i].second;
        int current_liars = 0;

        for (int j = 0; j < n; ++j) {
            char dir = cows[j].first;
            int bound = cows[j].second;

            if (dir == 'G' && candidate_pos < bound) {
                current_liars++;
            } else if (dir == 'L' && candidate_pos > bound) {
                current_liars++;
            }
        }

        min_liars = min(min_liars, current_liars);
    }

    cout << min_liars << "\n";

    return 0;
}