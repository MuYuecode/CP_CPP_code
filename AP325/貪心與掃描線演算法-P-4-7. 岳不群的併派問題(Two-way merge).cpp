#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    priority_queue<LL> pq ;
    int n ;
    cin >> n ;


    for (int i=0;i<n;i++) {
        int m ;
        cin >> m ;
        pq.push(-(LL)m) ;
    }

    LL cost = 0 ;
    for (int i=0;i<n-1;i++) {
        LL m = pq.top() ;
        pq.pop() ;
        m += pq.top() ;
        pq.pop() ;

        pq.push(m) ;
        cost += m ;
    }

    cout << -pq.top() << '\n' << -cost << '\n' ;

    return 0 ;
}
