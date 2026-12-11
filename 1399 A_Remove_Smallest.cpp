#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a, a + n);

        bool ok = true;
        for (int i = 1; i < n; i++) {
            if (a[i] - a[i - 1] > 1) {
                ok = false;
                break;
            }
        }

        if (ok) {
            cout <<"YES" << endl;  // All elements are consecutive, return the smallest
        } else {
            cout << "NO" << endl;    // Not all elements are consecutive
        }
    }

    return 0;
}
