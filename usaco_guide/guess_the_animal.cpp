#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    freopen("guess.in", "r", stdin);
    freopen("guess.out", "w", stdout);

    int n;
    cin >> n;

    vector<vector<string>> characs(n);

    for (int i = 0; i < n; ++i) {
        string name;
        cin >> name;
        int num;
        cin >> num;
        vector<string> ch(num);
        for (string &h : ch) {
            cin >> h;
        }
        characs[i] = ch;
    }

    int max_shared = 0;

    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            int shared = 0;
            for (const string &a : characs[i]) {
                for (const string &b : characs[j]) {
                    if (a == b) {
                        shared++;
                    }
                }
            }
            max_shared = max(max_shared, shared);
        }
    }

    cout << max_shared + 1 << "\n";
    return 0;
}
