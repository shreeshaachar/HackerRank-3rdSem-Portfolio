#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int hour = stoi(s.substr(0, 2));

    if (s.substr(8, 2) == "AM") {
        if (hour == 12) hour = 0;
    } else {
        if (hour != 12) hour += 12;
    }

    cout << setw(2) << setfill('0') << hour << s.substr(2, 6) << endl;

    return 0;
}