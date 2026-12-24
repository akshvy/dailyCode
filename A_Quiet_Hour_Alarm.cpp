#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;

        int j = (a >= l) ? 0 : (l - a + d - 1) / d;
        int x = a + j * d;

        if (x <= r && j < k)
            cout << r + 1 + (k - 1 - j) * d << '\n';
        else
            cout << a + (k - 1) * d << '\n';
    }
    return 0;
}