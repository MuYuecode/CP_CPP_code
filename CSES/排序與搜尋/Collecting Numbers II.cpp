#include<bits/stdc++.h>
using namespace std ;

int num[200005], idx[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m, ans = 1 ;
    cin >> n >> m ;

    idx[0] = 0, idx[n+1] = n+1 ;

    for (int i=1;i<=n;i++) {
        cin >> num[i] ;
        idx[num[i]] = i ;
    }

    for (int i=1;i<=n;i++)
        if (idx[i] < idx[i-1])
            ans++ ;

    for (int i=0;i<m;i++) {
        int a, b ;
        cin >> a >> b ;

        int x = num[a], y = num[b] ;
        swap(num[a], num[b]) ;

        // 兩者的四種情況全部列舉出來
        if (idx[x-1] <= idx[x] && idx[x-1] > b) ans++ ;
        if (idx[x-1] > idx[x] && idx[x-1] <= b) ans-- ;
        if (idx[x] <= idx[x+1] && idx[x+1] < b) ans++ ;
        if (idx[x] > idx[x+1] && idx[x+1] >= b) ans-- ;
        idx[x] = b ;
        if (idx[y-1] <= idx[y] && idx[y-1] > a) ans++ ;
        if (idx[y-1] > idx[y] && idx[y-1] <= a) ans-- ;
        if (idx[y] <= idx[y+1] && idx[y+1] < a) ans++ ;
        if (idx[y] > idx[y+1] && idx[y+1] >= a) ans-- ;
        idx[y] = a ;

        cout << ans << '\n' ;
    }

    return 0 ;
}
