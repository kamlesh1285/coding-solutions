# LCPPAS119

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program using a for loop to calculate the sum of the first $N$ natural numbers.

Check the sample input / output below for further details.

### Input Format
- The first and only line of input contain a positive integer $N$.
### Output Format
- Output on a single line, the sum of first $N$ natural numbers.
### Sample 1:
Input
Output
```
10
```
```
55
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T18:28:19.003Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    // Write your code here    
    int N;
    cin>>N;
    
    long long sum = 0;
    for (int i=1; i<=N; i++) {
        sum += i;
    }
    
    cout<<sum<<endl;
    

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS119)