# LCPPAS59

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program to check whether the given number as input is positive, negative, or zero.

### Sample 1:
Input
Output
```
20  
```
```
Positive  
```
### Sample 2:
Input
Output
```
0
```
```
Zero
```
### Sample 3:
Input
Output
```
-95
```
```
Negative
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T18:04:08.974Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    int num;
    cin>>num;
    if (num>0) {
        cout<<"Positive"<<endl;
    } else if (num<0) {
        cout<<"Negative"<<endl;
    } else {
        cout<<"Zero"<<endl;
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS59)