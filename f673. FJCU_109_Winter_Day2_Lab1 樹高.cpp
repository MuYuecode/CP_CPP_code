#include<bits/stdc++.h>
using namespace std ;
#define P pair<int,int>

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, u, a, b, ans ;
    cin >> n ;
    vector<int> T[n] ; // 樹

    for (int i=0;i<n;i++) { // 存入樹
        cin >> u >> a >> b ;
        if (a != -1)       // -1 代表沒有點
            T[u].push_back(a) ;
        if (b != -1)
            T[u].push_back(b) ;
    }

    queue<P> q ;
    q.push({0,0}) ; // (點編號, 層數)
    while (!q.empty()) { // BFS
        int now = q.front().first, level = q.front().second ;
        q.pop() ;
        ans = level ; // 直接設的原因是最後跑到的點是最後一層的
        for (int it:T[now])
            q.push({it,level+1}) ; // 不須考慮走過
    }
    cout << ans ;
    return 0 ;
}
