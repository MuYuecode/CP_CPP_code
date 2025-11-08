#include<bits/stdc++.h>
using namespace std;

int main() {
    int a, b, c, ans=0 ;
    cin >> a >> b >> c ;
    for (int i=1;i<=c;i++) {
        if (i % a == 0 || i % b == 0)
            ans += i ;
    }
    if (ans % 26 == 0)
        ans = 26 ;
    else
        ans %= 26 ;
    cout << (char)(64 + ans) ;
    return 0 ;
}
