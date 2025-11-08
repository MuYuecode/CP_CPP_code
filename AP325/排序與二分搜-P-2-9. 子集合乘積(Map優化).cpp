#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
#define FF first
#define SS second

LL A[40] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    LL n, P ;

    cin >> n >> P ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    map<LL, LL> M1 ;
    M1[A[0]] = 1 ;
    for (int i=1;i<n;i++) {
        map<LL, LL> M2(M1) ;
        for (auto e: M1) { // 從舊的元素推新的元素
            LL t = (e.FF * A[i]) % P ;
            M2[t] = (M2[t] + e.SS) % P ;
        }
        M2[A[i]] = (M2[A[i]] + 1) % P ; // 目前只選當前元素
        M1.swap(M2) ;
    }

    cout << M1[1] << '\n' ;

    return 0 ;
}
