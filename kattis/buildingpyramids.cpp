#include <bits/stdc++.h>

using namespace std;

int main() {
    long long i, n = 0, sum = 0;
    
    cin >> i;
    
    for(int j = 0; j <= i; j++) {
        n += j;
        sum += n;
    }
    
    cout << sum;
    
    return 0;
}