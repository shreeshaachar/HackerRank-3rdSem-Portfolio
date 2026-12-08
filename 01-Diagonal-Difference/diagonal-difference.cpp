#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int primary = 0, secondary = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int x;
            cin >> x;

            if (i == j)
                primary += x;

            if (i + j == n - 1)
                secondary += x;
        }
    }

    cout << abs(primary - secondary) << endl;
    return 0;
}