#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL p[50005], n, k ;

bool run(int m) {
    int cnt = 0, bef = -1 ; // 目前基地台數量、前一個基地台尾端(含)

    for (int i=0;i<n;i++) {
        if (cnt > k)        // 數量過多
            return false ;
        if (p[i] > bef) {   // 超出上一個基地台範圍
            bef = p[i] + m ; // 更新基地台範圍
            cnt++ ;           // 更新基地台數量
        }
        else
            continue ;
    }
    if (cnt > k) return false ; // 更新基地台數量
    return true ;
}


int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cin >> n >> k ;

    for (int i=0;i<n;i++)
        cin >> p[i] ;

    sort(p, p+n) ; // 需排序才能進行

    int L = 1, R = p[n-1] ;

    while (L < R-1) { // 二分搜
        int m = (L+R) / 2 ;
        if (run(m)) // 能通過代表還能往前
            R = m ;
        else
            L = m ;
    }

    cout << R ;

    return 0 ;
}
