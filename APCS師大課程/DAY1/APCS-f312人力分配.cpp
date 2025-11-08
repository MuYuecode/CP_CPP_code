#include<bits/stdc++.h>
using namespace std;

int main() {
    int a1, b1, c1, a2, b2, c2, n, y1, y2, ans ;
    cin >> a1 >> b1 >> c1 ;
    cin >> a2 >> b2 >> c2 ;
    cin >> n ;

    ans = c1 + a2*(n*n) + b2*n + c2 ;

    for (int i=0;i<=n;i++) {
        y1 = a1*(i*i) + b1*i + c1 ;
        y2 = a2*((n-i)*(n-i)) + b2*(n-i) + c2 ;
        ans = max(ans, y1+y2) ;
    }
    cout << ans ;
    return 0 ;
}
