#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;
int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> b(n);
    for(int &i : a) {cin >> i;}
    for(int &i : b) {cin >> i;}

    
    

     int base = 0;
    for (int i{0}; i < n; ++i) {
        if (a[i] == b[i]) base++;
    }

    vector<int> ans(n + 1, 0);

    auto expand = [&](int l, int r) {
        int c = base;
        while (l >= 0 && r < n) {
            if (l != r) {
                if (a[l] == b[l]) c--;
                if (a[r] == b[r]) c--;
                if (a[l] == b[r]) c++;
                if (a[r] == b[l]) c++;
            }
            ans[c]++;
            l--;
            r++;
        }
    };

    for (int center{0}; center < n; ++center) {
        expand(center, center);     
        expand(center, center + 1); 
    }
    for(int &i : ans) cout << i << "\n";
    return 0;
}