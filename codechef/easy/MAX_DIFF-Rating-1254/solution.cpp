#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        long long N, S;
        cin >> N >> S;

        cout << min(S, 2 * N - S) << '\n';
    }

    return 0;
}
