#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cin >> s;
    string colours = "roygbv";
    int pos = 0;
    long long distance = 0;
    for (char ch : s) {
        int target = colours.find(ch);
        int step = (target - pos + 6) % 6;
        if (step == 0) {
            step = 6;
        }
        distance += step;
        pos = target;
    } 
    cout << distance << "\n";
    return 0;
}