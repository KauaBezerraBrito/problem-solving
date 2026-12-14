#include <bits/stdc++.h>

using namespace std;

int main() {
    int x, y, sum1x = 0, sum1y = 0, sum2x = 0, sum2y = 0, i = 0, j = 0;
    
    while(cin >> x >> y) {
        if((i != 2) && (x != sum1x)) {
            sum2x += x * 2;
            i++;
        }
        
        if((j != 2) && (y != sum1y)) {
            sum2y += y * 2;
            j++;
        }
        
        sum1x += x;
        sum1y += y;
    }
    
    cout << sum2x - sum1x << " " << sum2y - sum1y;
    
    return 0;
}