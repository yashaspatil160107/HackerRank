#include <bits/stdc++.h>
using namespace std;

int main() {
    int alice[3], bob[3];

    for (int i = 0; i < 3; ++i) {
        cin >> alice[i];
    }
    for (int i = 0; i < 3; ++i) {
        cin >> bob[i];
    }

    int aliceScore = 0;
    int bobScore = 0;

    for (int i = 0; i < 3; ++i) {
        if (alice[i] > bob[i]) {
            ++aliceScore;
        } else if (alice[i] < bob[i]) {
            ++bobScore;
        }
    }

    cout << aliceScore << ' ' << bobScore << '\n';
    return 0;
}
