#include <iostream>
#include <vector>
#include <string>

using namespace std;

int char_to_id(char c) {
    if (c == 'A') return 0;
    if (c == 'C') return 1;
    if (c == 'G') return 2;
    return 3; 
}

int main() {
    freopen("cownomics.in", "r", stdin);
    freopen("cownomics.out", "w", stdout);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> spotty(n, vector<int>(m));
    vector<vector<int>> plain(n, vector<int>(m));

    for (int g = 0; g < n; ++g) {
        string s;
        cin >> s;
        for (int p = 0; p < m; ++p) {
            spotty[g][p] = char_to_id(s[p]);
        }
    }
    for (int g = 0; g < n; ++g) {
        string s;
        cin >> s;
        for (int p = 0; p < m; ++p) {
            plain[g][p] = char_to_id(s[p]);
        }
    }

    int count = 0;

    for (int i = 0; i <= m - 3; ++i) {
        for (int j = i + 1; j <= m - 2; ++j) {
            for (int h = j + 1; h <= m - 1; ++h) {
                bool seen[64] = {false};

                for (int g = 0; g < n; ++g) {
                    int code = spotty[g][i] * 16 + spotty[g][j] * 4 + spotty[g][h];
                    seen[code] = true;
                }

                bool is_different = true;
                for (int g = 0; g < n; ++g) {
                    int code = plain[g][i] * 16 + plain[g][j] * 4 + plain[g][h];
                    if (seen[code]) {
                        is_different = false;
                        break;
                    }
                }

                if (is_different) {
                    count++;
                }
            }
        }
    }

    cout << count << "\n";
    return 0;
}
