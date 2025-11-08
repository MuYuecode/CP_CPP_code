#include<bits/stdc++.h>
using namespace std ;

// 塔必須依照順序放
// 如果現在有三座塔 => ms = {3, 5, 7} ;
// 現在要放 6 進去只能放 7 => ms = {3, 5, 6} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    multiset<int> ms ; // 每一座塔的最上方立方體邊長
    int n, x ;

    cin >> n ;
    for (int i=0;i<n;i++) {
        cin >> x ;

        auto it = ms.upper_bound(x) ;
        if (it != ms.end())
            ms.erase(it) ;
        ms.insert(x) ;
    }

    cout << ms.size() ;

    return 0 ;
}
