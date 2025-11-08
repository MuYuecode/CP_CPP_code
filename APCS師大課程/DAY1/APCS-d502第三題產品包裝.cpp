#include<bits/stdc++.h>
using namespace std;

int main() {
    int a, b, c, d, ans=0 ;
    while (cin >> a >> b >> c >> d) {
        ans = c+d ;
        while (b>0) {
            b -= 8 ;
            ans++ ;
        }
        while (a-8*(b%8)-37*c > 0) {
            a -= 64 ; // all is 1*1*1
            ans++ ;
        }
        cout << ans << '\n' ;
    }
    return 0 ;
}
