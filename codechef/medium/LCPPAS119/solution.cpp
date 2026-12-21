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