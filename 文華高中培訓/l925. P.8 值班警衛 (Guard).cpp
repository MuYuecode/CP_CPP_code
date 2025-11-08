#include <bits/stdc++.h>
using namespace std;

const int MAXN = 18 ; // 程竊翴计
vector<vector<int>> graph(MAXN) ;
bool visited[MAXN] ;
int match[MAXN] ;

bool dfs(int u) {
    visited[u] = true;
    for (int v : graph[u]) {
        if (match[v] == -1 || (!visited[match[v]] && dfs(match[v]))) {
            match[u] = v ; // で皌
            match[v] = u ;
            return true ;
        }
    }
    return false;
}

int maxMatching(int n) {
    fill(match, match + n, -1) ;
    int matching = 0 ;
    for (int i=0;i<n;i++) {
        if (match[i] == -1) {
            fill(visited, visited + n, false);
            if (dfs(i)) {
                matching++ ; // で皌计秖(程翴计)
            }
        }
    }
    return matching;
}

int main() {
	ios::sync_with_stdio(0) ;
	cin.tie(0) ;
    int n, m ;
    cin >> n >> m ;

    // 弄瓜
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        u--, v-- ;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    cout << maxMatching(n) << endl ;

    return 0;
}
