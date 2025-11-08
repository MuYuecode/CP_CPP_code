#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int main() {
    speed
    int n ;
    cin >> n ;
    int c, s, ans = 0 ;
    queue <int> q ;
    cin >> c >> s ;
    q.push(c+s) ;
    for (int i=1;i<n;i++) {
        cin >> c >> s ;
        while (!q.empty() && q.front() <= c) q.pop() ;
        if (q.empty()) q.push(c+s) ;
        else q.push(q.back()+s) ;
        ans = max(ans, (int)q.size()-1) ;
    }
    cout << ans ;
    return 0 ;
}
