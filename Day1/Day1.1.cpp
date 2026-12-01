#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    unordered_map<long long, int> freq;
    long long id;
    while (cin >> id) {
        freq[id]++;
    }
    vector<pair<int, long long>> v;
    for (auto it : freq) {
        v.push_back({it.second, it.first});
    }
    sort(v.begin(), v.end(), greater<pair<int, long long>>());
    long long product = 1;
    for (int i = 0; i < 3; i++) {
        product *= v[i].second;
    }
    cout << product << "\n";
    return 0;
}