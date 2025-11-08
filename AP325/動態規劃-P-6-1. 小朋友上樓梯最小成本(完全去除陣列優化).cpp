#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, cost, pre = 0, ppre = 0 ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> cost ;
        cost += min(pre, ppre) ;
        ppre = pre ;
        pre = cost ;
    }

    cout << cost << '\n' ;

    return 0 ;
}
