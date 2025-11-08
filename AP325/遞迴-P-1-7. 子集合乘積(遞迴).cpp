#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int n, ans = 0, P = 10009 ;
LL A[26] ;

void rec(int i, int prod) {ㄊ
    if (i >= n) { // 選擇完畢
        if (prod == 1) ans++ ;
        return ;
    }

    rec(i+1, (prod*A[i]) % P) ; // 採用
    rec(i+1, prod) ;             // 不採用
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n ;
    for (int i=0;i<n;i++)
        cin >> A[i] ;

    rec(0, 1) ; // 從最開始開始選

    cout << ans-1 << '\n' ; // 去除都不選的子集合

    return 0 ;
}
