#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int num[200005] ;
int n, t ;

bool check(LL m) { // 機器製作數量加總 >= t
    LL cnt = 0 ;
    for (int i=0;i<n;i++) {
        cnt += m / num[i] ;
        if (cnt >= t) return true ;
    }
    return false ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n >> t ;

    for (int i=0;i<n;i++)
        cin >> num[i] ;

    LL le = 0, ri = 1e18 ;
    while (ri-le > 1) { // 二分搜
        LL mid = le+(ri-le)/2 ;
        if (check(mid)) ri = mid ;
        else le = mid ;
    }

    cout << ri ;


    return 0;
}
