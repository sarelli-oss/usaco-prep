#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

    freopen("cownomics.in", "r", stdin);
    freopen("cownomics.out", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);



    int n, m;
    cin >> n >> m;
    bool col = true;
    int column = 0;

    vector<string> spotty(n);
    vector<string> plain(n);

    for(string &i : spotty) {cin >> i;}
    for(string &i : plain) {cin >> i;}

    for(int i{0}; i < m; ++i) {
        for(int h{0}; h < n; ++h) {
            char cur = spotty[h][i];
            for(int j{0}; j < n; ++j) {
                char this_char = plain[j][i];
                if(this_char == cur) {
                    col = false;
                }
            }
        }
        if(col) {
            column++;
        }
        col = true;
    }


    cout << column << endl;

    return 0;
}