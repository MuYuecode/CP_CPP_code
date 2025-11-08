#include<bits/stdc++.h>
using namespace std ;

vector<int> roads[100005] ;
int color[100005] ; // 團體

void dfs(int x, int col) {
    color[x] = col ;
    for (int it: roads[x]) {  // 該位置相鄰點
        if (color[it] == 0) {  // 該點未定義
            if (color[x] == 1) dfs(it, 2) ;
            else dfs(it, 1) ;
        }
        else if (color[it] == color[x]){
            cout << "IMPOSSIBLE" ;
            exit(0) ;
        }
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, a, b ;
    cin >> n >> m ;

    for (int i=0;i<m;i++) {
        cin >> a >> b ;

        roads[a].push_back(b) ;
        roads[b].push_back(a) ;
    }

    for (int i=1;i<=n;i++)
        if (color[i] == 0)
            dfs(i, 1) ;

    for (int i=1;i<=n;i++)
        cout << color[i] << ' ' ;


    return 0 ;
}
