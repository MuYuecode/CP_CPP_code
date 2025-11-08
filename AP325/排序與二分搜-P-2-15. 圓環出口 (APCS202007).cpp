#include<bits/stdc++.h>
using namespace std ;

int p[500010] ;
// 用兩倍的範圍就可以把任一位置當成起點

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;

    cin >> n >> m ;

    for (int i=0;i<n;i++) {
        cin >> p[i] ;
        p[n+i] = p[i] ; // 二倍範圍
    }

    for (int i=1;i<2*n;i++)
        p[i] += p[i-1] ; // Q(i) 不超過 p(i) 總和

    int room = 0, q ;

    for (int i=0;i<m;i++) {
        cin >> q ;
        if (room != 0)       // 假設已經走了 room-1 個房間
            q += p[room-1] ; // 因為前綴和就是 前面走的房間積分 + 所需積分

        room = lower_bound(p+room, p+2*n, q) - p ;
        room = (room+1) % n ; // 假設走到下一個，這樣即可呈現 已走過 room-1
//        cout << "i: " << i << ", room: " << room << '\n' ;
    }

    cout << room << '\n' ;

    return 0 ;
}
