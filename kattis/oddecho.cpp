#include <bits/stdc++.h>

using namespace std;

int main() {
    int i;
    string s;
    
    cin >> i;
    
    for(int j = 0; j < i; j++) {
        cin >> s;
        
        if(j % 2 == 0) {
            cout << s << "\n";
        }
    }
    
    return 0;
}