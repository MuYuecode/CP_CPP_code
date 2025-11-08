#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

// https://hackmd.io/@WinLiu/SynrkbOK6 推導過程

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    for (LL k=1;k<=n;k++)
        cout << (k*k*(k*k-1) >> 1) - ((k - 2) * (k - 1) << 2) << '\n';

    return 0 ;
}
