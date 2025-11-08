#include<bits/stdc++.h>
using namespace std ;

int main() {
    int n, t, idx, ans = 0 ; // ans 是有幾個布朗尼

    cin >> n >> t ;
    vector<int> x(n,0) ;
    vector<int> y(n,0) ;
    vector<bool> gone(n,false) ; // 走過的點

    for (int i=0;i<n;i++)
        cin >> x[i] ;
    for (int i=0;i<n;i++)
        cin >> y[i] ;

    while (!gone[t]) {
        ans += y[t] ;     // 判斷有無布朗尼
        gone[t] = true ; // 設成走過
        t = x[t] ;       // 更新座標
    }

    cout << ans ;
    return 0 ;
}
//13 12
//0 1 2 3 4 5 6 7 8 9 0 1 2
//3 0 0 5 1 3 1 2 0 8 3 0 9
//1 1 0 0 1 0 1 0 1 1 1 0 0
