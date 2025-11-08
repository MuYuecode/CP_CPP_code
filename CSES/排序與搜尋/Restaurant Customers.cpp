#include <bits/stdc++.h>
using namespace std;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii times[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> times[i].FF >> times[i].SS ;

    sort(times, times+n) ;

    priority_queue<int, vector<int>, greater<int>> pq ;
    int ans = 1 ;

    for (int i=0;i<n;i++) {
        pq.push(times[i].SS) ;

        while (!pq.empty() && pq.top() < times[i].FF)
            pq.pop() ;

        if (!pq.empty())
            ans = max(ans, (int)pq.size()) ;
    }

    cout << ans ;

    return 0 ;
}
