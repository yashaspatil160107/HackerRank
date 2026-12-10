#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long primarySum = 0;
    long long secondarySum = 0;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            long long value;
            cin >> value;

            if (i == j) {
                primarySum += value;
            }
            if (i + j == n - 1) {
                secondarySum += value;
            }
        }
    }

    cout << llabs(primarySum - secondarySum) << '\n';
    return 0;
}
