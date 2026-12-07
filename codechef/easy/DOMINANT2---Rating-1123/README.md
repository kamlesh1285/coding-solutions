# DOMINANT2 - Rating 1123

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T18:24:34.148Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        map<int, int> freq;
        int maxFreq = 0;

        for (int i = 0; i < N; i++) {
            int x;
            cin >> x;
            maxFreq = max(maxFreq, ++freq[x]);
        }

        cout << N - maxFreq << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DOMINANT2)