#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    LL n, now, tmp ;
    cin >> n ;

    tmp = (1+n)*n / 2 ; // 1~n 之和

    for (int i=0;i<n-1;i++) { // 最後剩下的數(積木少幾塊)為題目要求
        cin >> now ;
        tmp -= now ;
    }

    cout << tmp << '\n' ;

    return 0 ;
}
