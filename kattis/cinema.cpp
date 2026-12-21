#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m, x, y;
    
    cin >> n >> m;
    
    y = m;

    for (int i = 0; i < m; i++) {
        cin >> x;
        
        if (x <= n) {
            n -= x;
            y--;
        }
    }
    
    cout << y;
    
    return 0;
}