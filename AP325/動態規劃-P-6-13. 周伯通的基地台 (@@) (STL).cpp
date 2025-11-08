#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

int c[200005], p[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, k ;
    cin >> n >> k ;

    for (int i=1;i<=n;i++)
        cin >> c[i] ;

    priority_queue<Pii> pq ;
    p[1] = c[1] ;
    pq.push({-p[1], 1}) ;

    for (int i=2;i<=n;i++) {
        if (i <= (k+1))
            p[i] = c[i] ;
        else {
            while (pq.top().SS < (i-2*k-1))
                pq.pop() ;
            p[i] = -pq.top().FF + c[i] ;
        }
        pq.push({-p[i], i}) ;
    }

    cout << *min_element(p+n-k, p+n+1) << '\n' ;

    return 0 ;
}
