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
