# LCPPAS110

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program that uses a do-while loop to find the factorial of a given number.

### Sample 1:
Input
Output
```
5
```
```
120
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T18:25:43.211Z  

```cpp
 #include <iostream>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	
	long long factorial = 1;
	int i=1;
	
	if (n>0) {
	    do {
	        factorial *= i;
	        i++;
	    } while (i <= n);
	}
	
	cout<<factorial<<endl;
	return 0;

}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS110)