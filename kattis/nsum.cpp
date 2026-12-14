#include <bits/stdc++.h>

using namespace std;

int main() {
    int i, n, sum = 0;
    
    cin >> i;
    
    for(i; i > 0; i--) {
        cin >> n;
        sum += n;
    }
    
    cout << sum;
    
    return 0;
}