#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    if (n == 2 || n == 3) // 無解
        cout << "NO SOLUTION\n" ;
    else {
        for (int i=2;i<=n;i+=2) // 先偶數
            cout << i << ' ' ;
        for (int i=1;i<=n;i+=2) // 再奇數
            cout << i << ' ' ;
    }

    return 0 ;
}

