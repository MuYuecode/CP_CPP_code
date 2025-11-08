#include<bits/stdc++.h>
using namespace std;

int main() {
    int a, b, tmp;
    cin >> a >> b ;
    if (b > a) swap(a, b) ;
    while (b > 0) {
        tmp = a % b ;
        a = max(tmp,b) ;
        b = min(tmp,b) ;
    }
    cout << a ;
    return 0 ;
}
