#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int coin[4] = {1, 5, 10, 50} ; // 硬幣面額
    int m, n ;
    cin >> m ;

    for (int i=0;i<m;i++) {
        cin >> n ;
        int num = 0 ; // 硬幣數量

        for (int j=3;j>=0 && n>0;j--) {
            num += n/coin[j] ; // 從大的數字開始湊
            n %= coin[j] ;
        }

        cout << num << '\n' ;
    }

    return 0 ;
}
