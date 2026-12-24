#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<pair<int, string>> layers(n);
        for (auto &[cnt, s] : layers) {
            cin >> s;
            cnt = count(s.begin(), s.end(), '#');
        }

        sort(layers.rbegin(), layers.rend());

        bool ok = true;
        for (int i = 1; i < n && ok; i++) {
            for (int j = 0; j < m; j++) {
                if (layers[i].second[j] == '#' && layers[i - 1].second[j] == '.') {
                    ok = false;
                    break;
                }
            }
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}