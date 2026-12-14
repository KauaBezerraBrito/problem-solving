#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, k;
    double p;
    
    cin >> n >> k >> p;
    
    if((n - k) * p + (-k) * (1 - p) < 0) {
        cout << "spela";
    } else {
        cout << "spela inte!";
    }
    
    return 0;
}