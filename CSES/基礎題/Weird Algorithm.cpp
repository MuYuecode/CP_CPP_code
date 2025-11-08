#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;


    LL n ;
    cin >> n ;
    cout << n << ' ' ;
    while (n != 1) { // ⊿跑Θ 1 ぇ玡常狡笲衡
        if (n % 2 == 1) // 计
            n = n*3 + 1 ;
        else            // 案计
            n /= 2 ;
        cout << n << ' ' ;
    }

    return 0 ;
}
