# LCPPAS150

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program that Accepts the count of test cases t, then for each test case, reads an integer num, checks if it's even using the isEven function, and outputs "Even" or "Odd" accordingly

### Sample 1:
Input
Output
```
3
2
6
5
```
```
Even
Even
Odd
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T18:38:40.033Z  

```cpp

#include <iostream>
using namespace std;

bool isEven(int num) {
    return (num % 2 == 0);
}


int main() {
    // Complete the code
    int T;
    cin>>T;
    while (T--) {
        int num;
        cin>>num;
        
        if (isEven(num)) {
            cout<<"Even"<<endl;
        } else {
            cout<<"Odd"<<endl;
        }
    }
    
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS150)