#include <bits/stdc++.h>

using namespace std;

int main() {
    int hora, min;
    
    cin >> hora;
    cin >> min;
    
    min = min - 45;
    
    if (min < 0) {
        hora -= 1;
        if (hora < 0) hora += 24;
        min = 60 + min;
    }
    
    cout << hora << " " << min;
    
    return 0;
}