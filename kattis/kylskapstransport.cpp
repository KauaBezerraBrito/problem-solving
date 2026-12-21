#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, pa, ka, pb, kb, a1, b1, a2, b2 = 0, valor;
    
    cin >> pa >> ka >> pb >> kb >> n;
    
    a1 = n / ka;
    
    if (n % ka != 0) {
        a1++;
    }
    
    valor = pa * a1;
    a2 = a1;
    
    for(int i = 0; i <= a1; i++) {
        if(n - ka * i > 0) {
            b1 = (n - ka * i) / kb;
            
            if ((n - ka * i) % kb != 0) {
                b1++;
            }
        }
        
        if(pa * i + pb * b1 < valor) {
            a2 = i;
            b2 = b1;
            valor = pa * i + pb * b1;
        }
    }
    
    cout << a2 << " " << b2 << " " << valor;
    
    return 0;
}