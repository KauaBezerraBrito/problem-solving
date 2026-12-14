#include <bits/stdc++.h>

using namespace std;

int main() {
    int n[6];
    
    for(int i = 0; i < 6; i++) {
        cin >> n[i];
    }
    
    cout << 1 - n[0] << " " << 1 - n[1] << " " << 2 - n[2] << " " << 2 - n[3] << " " << 2 - n[4] << " " << 8 - n[5];
    
    return 0;
}