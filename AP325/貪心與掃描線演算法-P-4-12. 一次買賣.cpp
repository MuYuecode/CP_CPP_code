#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, max_diff = 0, p_min = 1000001 ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        int p ;
        cin >> p ;
        max_diff = max(max_diff, p - p_min) ; // 計算目前價格跟歷史低點
        p_min = min(p_min, p) ; // 計算歷史低點
    }

    cout << max_diff << '\n' ;

    return 0 ;
}
