#include <bits/stdc++.h>
using namespace std;

int main() {
    string time12;
    cin >> time12;

    int hour = stoi(time12.substr(0, 2));
    string period = time12.substr(8, 2);

    if (period == "AM") {
        if (hour == 12) {
            hour = 0;
        }
    } else { // PM
        if (hour != 12) {
            hour += 12;
        }
    }

    cout << setw(2) << setfill('0') << hour
         << time12.substr(2, 6) << '\n';

    return 0;
}
