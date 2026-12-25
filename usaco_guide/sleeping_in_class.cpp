#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {

    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int T;
    cin >> T;
    vector<pair<int,vector<int>>> log(T);
    for(auto &p : log) {
        cin >> p.first;
        p.second.resize(p.first);
        for(auto &i : p.second) {cin >> i;}
    }

    vector<int> modifications(T, 10000000);
    
    for(int i{0}; i < T; ++i) {
        int total = 0;
        
        for(auto &h : log[i].second) total += h;
        if(total == 0) modifications[i] = 0;
        else {
            for(int k{log[i].first}; k > 0; --k) {
            
            if(total % k == 0) {
                bool works = true;
                int target = total/k;
                int current_sum{0};
                for(int j{0}; j < log[i].first ; j++) {
                    current_sum += log[i].second[j];
                    if(current_sum > target) { works = false; break;}
                    if(current_sum == target) current_sum = 0;
                    
                }
                if(works) {modifications[i] = log[i].first - k; break;}
            }
            
        }
        }
        
    }


    for(auto &i : modifications) cout << i << "\n";

    return 0;
}