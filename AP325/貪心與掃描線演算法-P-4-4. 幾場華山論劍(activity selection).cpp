#include<bits/stdc++.h>
using namespace std ;
#define N 100005

struct act {
    int s, f ;
};

bool cmp(act p, act q) {
    return p.f < q.f ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    act ACT[N] ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> ACT[i].s >> ACT[i].f ;

    sort(ACT, ACT+n, cmp) ;

    int endtime = -1, total = 0 ;

    for (int i=0;i<n;i++) {
        if (ACT[i].s > endtime) {
            total++ ;
            endtime = ACT[i].f ;
        }
    }

    cout << total << '\n' ;

    return 0 ;
}
