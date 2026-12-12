#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;
int main() {

    freopen("lifeguards.in", "r", stdin);
    freopen("lifeguards.out", "w", stdout);


    int n;
    cin >> n;

    vector<pair<int,int>> gaurd(n);
    for(pair<int,int> &i : gaurd) { cin >> i.first >> i.second; }

    vector<int> time(1005 , 0);
    int max_shift{0};

    for(pair<int,int> i : gaurd) {
        for(int h = i.first; h < i.second; ++h) { time[h]++;}
    }

    for(pair<int,int> i : gaurd) {
        int local_max = 0;
        for(int h = i.first; h < i.second; ++h) { time[h]--;}
        for(int j : time) {
            if(j > 0) {
                local_max++;
            }
        }
        for(int h = i.first; h < i.second; ++h) { time[h]++;}
        if(local_max > max_shift) {
            max_shift = local_max;
        }
    }
    cout << max_shift << endl;
    return 0;
}