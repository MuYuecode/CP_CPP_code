#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, a=0, b ;
    cin >> n ;

    for (int i=2;i<=sqrt(n);i++) { // §ä­þ¨â¼Æ¬Û­¼
        if (n % i == 0 && a == 0)
            a = i, b = n / i ;
        else if (n % i == 0) {
            cout << "0 0" ;
            return 0 ;
        }
    }
    if (a != 0 && b % a != 0 || a == b)
        cout << a << ' ' << b ;
    else
        cout << "0 0" ;

    return 0 ;
}
