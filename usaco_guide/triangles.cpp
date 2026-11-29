#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

int main() {

    freopen("triangles.in", "r", stdin);
    freopen("triangles.out", "w", stdout);

    int n;
    cin >> n;

    vector<pair<int, int>> points(n);

    for(pair<int,int> &i : points) { cin >> i.first >> i.second;}
    long long max_area = 0;

    for (int i = 0; i < n; ++i) {          
        for (int j = 0; j < n; ++j) {      
            if (points[j].first != points[i].first) continue;

            for (int h = 0; h < n; ++h) {  
                if (points[h].second != points[i].second) continue;

                long long height = abs(points[i].second - points[j].second);
                long long width = abs(points[i].first - points[h].first);
                max_area = max(max_area, height * width);
            }
        }
    }

    cout << max_area << endl;



    return 0;
}