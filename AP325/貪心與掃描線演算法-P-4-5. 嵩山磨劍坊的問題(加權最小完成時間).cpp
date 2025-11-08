#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
#define N 100005

struct Item {
    int t, w ;
};

bool cmp(Item p, Item q) {
    return p.t*q.w < p.w*q.t ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    Item Q[N] ;
    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> Q[i].t ;

    for (int i=0;i<n;i++)
        cin >> Q[i].w ;

    sort(Q, Q+n, cmp) ;

    LL ans = 0, cmp_t = 0 ;

    for (int i=0;i<n;i++) {
        cmp_t += Q[i].t ;       // 計算目前花費總時間
        ans += cmp_t * Q[i].w ; // 計算目前懲罰總和
    }

    cout << ans << '\n' ;

    return 0 ;
}
