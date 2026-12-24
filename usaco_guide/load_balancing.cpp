#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    freopen("balancing.in", "r", stdin);
    freopen("balancing.out", "w", stdout);

    int n,b;
    cin >> n >> b;

    vector<int> xs(n);
    vector<int> ys(n);
    int min_val = 10000000;

    for(int i{0}; i < n; ++i) { cin >> xs[i] >> ys[i];}


    for(int i{0}; i < n; ++i) {
        int a = xs[i] + 1;
        for(int j{0}; j < n; ++j) {
            int b = ys[j] + 1;
            int m1{0};
            int m2{0}; 
            int m3{0};
            int m4{0};
            for(int k{0}; k < n; ++k) {
                if(xs[k] > a && ys[k] > b) { m1++;}
                if(xs[k] < a && ys[k] > b) { m2++;}
                if(xs[k] > a && ys[k] < b) { m3++;}
                if(xs[k] < a && ys[k] < b) { m4++;}
            }
            int local_max = max({m1,m2,m3,m4});
            if (local_max < min_val) min_val = local_max;
        }
    }

    cout << min_val << "\n";


    return 0;
}







