#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_map<string, int> frequency;
    string value;

    for (int i = 0; i < n; ++i) {
        cin >> value;
        ++frequency[value];
    }

    int q;
    cin >> q;

    for (int i = 0; i < q; ++i) {
        cin >> value;
        cout << frequency[value] << '\n';
    }

    return 0;
}
