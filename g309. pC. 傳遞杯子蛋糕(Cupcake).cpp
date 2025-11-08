#include<bits/stdc++.h>
using namespace std ;
#define P pair<int,int>

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, k, a, L, R ;
    cin >> n >> k ;
    vector<int> T[n] ;        // 樹(有向邊)
    vector<int> cake(n, 0) ; // 有幾個蛋糕
    for (int i=0;i<n;i++) {  // 存圖
        cin >> a >> L >> R ;
        if (L != -1)
            T[a].push_back(L) ;
        if (R != -1)
            T[a].push_back(R) ;
    }

    queue<P> q ;
    q.push({0, k}) ;

    while (!q.empty()) { // BFS
        int now = q.front().first, give = q.front().second ;
        q.pop() ;
        int len = T[now].size(), nexg ;
        nexg = give / (len+1) ; // 平分
        cake[now] = nexg + give % (len+1) ; // 剩下的蛋糕留給自己
        for (int i=0;i<len;i++) {
            q.push({T[now][i], nexg}) ;
        }
    }

    for (int i=0;i<n;i++)
        cout << cake[i] << ' ' ;

    return 0 ;
}
