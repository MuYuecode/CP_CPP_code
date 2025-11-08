#include<bits/stdc++.h>
using namespace std ;

#define P pair<int,int>
int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    int n, vk, q, a, b, w, nxtw, ans = 0 ;

    cin >> n >> vk >> q ;
    vector<vector<P>> G(n+1) ;
    vector<bool> gone(n+1, false) ;
    for (int i=0;i<n-1;i++) {   // 存圖
        cin >> a >> b >> w ;
        G[a].push_back({b,w}) ;
        G[b].push_back({a,w}) ;
    }

    queue<P> que ;
    que.push({vk,INT_MAX}) ;    // 丟入 Vk
    gone[vk] = true ;
    while (!que.empty()) {     // BFS
        P tmp = que.front() ;
        que.pop() ;
        a = tmp.first, w = tmp.second ;
        if (w >= q)            // 判斷 Ri,j跟 q
            ans++ ;
        for (P ip:G[a]) {
            b = ip.first, nxtw = ip.second ;
            if (!gone[b]) {
                que.push({b,min(w,nxtw)}) ;
                gone[b] = true ;
            }
        }
    }

    cout << ans-1 ; // 去除一開始假設的最大值
    return 0 ;
}
