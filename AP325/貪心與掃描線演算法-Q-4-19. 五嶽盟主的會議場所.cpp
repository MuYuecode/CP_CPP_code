#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

struct point {
    LL m, s, t ;
} ;
point P[100005] ;

bool cmp(point p1, point p2) {
    if (p1.s == p2.s)
        return p1.t < p2.t ;
    return p1.s < p2.s ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> P[i].m >> P[i].s >> P[i].t ;

    sort(P, P+n, cmp) ;

    priority_queue<Pii> pq ;
    pq.push({-1000000001, 0}) ;

    LL ans_m = 0, now_m = 0 ;
    for (int i=0;i<n;i++) {
        LL Ps = P[i].s, Pt = P[i].t, Pm = P[i].m ;

        now_m += Pm ; // 更新 新來的人數

        while (-pq.top().FF < Ps) {
//            cout << -pq.top().FF << ' ' << pq.top().SS << '\n' ;
            now_m -= pq.top().SS ;
            pq.pop() ;
        }

        ans_m = max(ans_m, now_m) ;
//        cout << "ans_m: " << ans_m << ", now_m: " << now_m << "\n\n" ;
        pq.push({-Pt, Pm}) ;
    }

    cout << ans_m << '\n' ;

    return 0 ;
}
