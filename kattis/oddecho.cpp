#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    string words[n];
    
    for(int i = 0; i < n; i++) {
        cin >> words[i];
    }
    
    for(int i = 0; i < n; i++) {
        cout << words[i] << "\n";
        
        i++;
    }
    
    return 0;
}