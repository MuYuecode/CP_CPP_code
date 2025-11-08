#include <bits/stdc++.h>
using namespace std;

// {5,4,3,2,1} => 5 次 => 從 1,2,3 開始往後消
// 如果 n 在 n+1 後面 => 先消 n 再消 n+1

int idx[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, now, ans = 1 ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> now ;
        idx[now] = i ;
    }

    for (int i=2;i<=n;i++)
        if (idx[i] < idx[i-1])
            ans++ ;

    cout << ans ;

    return 0 ;
}
