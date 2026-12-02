#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cin >> s;
    string colours = "roygbv";
    int count[6] = {0};
    for (char ch : s) {
        count[colours.find(ch)]++;
    }
    int pos = 0;
    long long total = 0;
    for (int i = 0; i < s.length(); i++) {
        int bestDist = -1;
        int bestColour = -1;
        for (int j = 0; j < 6; j++) {
            if (count[j] > 0) {
                int dist = (j - pos + 6) % 6;
                if (dist == 0)
                    dist = 6;
                if (dist > bestDist) {
                    bestDist = dist;
                    bestColour = j;
                }
            }
        }
        total += bestDist;
        pos = bestColour;
        count[bestColour]--;
    }
    cout << total << "\n";
    return 0;
}