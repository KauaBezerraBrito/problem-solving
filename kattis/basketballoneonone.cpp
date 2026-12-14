#include <iostream>

using namespace std;

int main() {
    char c [200];
    int a = 0, b = 0, i = 0, j = 0;
    
    cin >> c;
    
    for(i = 0; c[i] != '\0'; i++) {
        j = i + 1;
        if (c[i] == 'A') {
            a += c[j];
        } else {
            b += c[j];
        }
        
        i++;
    }
    
    if (a > b) {
        cout << 'A';
    } else {
        cout << 'B';
    }

    return 0;
}