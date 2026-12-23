#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <string>

using namespace std;

int main() {

    freopen("circlecross.in", "r", stdin);
    freopen("circlecross.out", "w", stdout);
    
    string n;
    cin >> n;

    vector<int> first(26, -1);
    vector<int> second(26, -1);

    for (int i = 0; i < 52; ++i) {
        int letter = n[i] - 'A'; 

        if (first[letter] == -1) {
            first[letter] = i;   
        } 
        else {
            second[letter] = i;  
        }

    
    }

        int crossing = 0;

    for (int a = 0; a < 26; ++a) {
        for (int b = a + 1; b < 26; ++b) {
            bool abab = first[a] < first[b] && first[b] < second[a] && second[a] < second[b];
            bool baba = first[b] < first[a] && first[a] < second[b] && second[b] < second[a];

            if (abab || baba) {
                crossing++;
            }
        }
    }

    cout << crossing << "\n";
    return 0;



}