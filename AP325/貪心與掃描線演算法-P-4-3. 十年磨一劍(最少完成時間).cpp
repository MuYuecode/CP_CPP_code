#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
#define N 100005

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, A[N] ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    sort(A, A+n) ;

    LL comp = 0, total = 0 ;
    for (int i=0;i<n;i++) {
        comp += A[i] ;  // 磨所有劍的時間
        total += comp ; // 計算目前所需等待時間總和
    }

    cout << total << '\n' ;

    return 0 ;
}
