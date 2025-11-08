#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

int S[1000005] ;
bool visit[1000005] = {false} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    bool have = false ;
    int n, p, L, R ;
    cin >> n >> p >> L >> R ;

    for (int i=0, tmp;i<n;i++) {
        cin >> tmp ;
        if (tmp >= 0 && tmp < n) {
            if (tmp == p) // 可能有解
                have = true ;
            S[i] = tmp ;
        }
        else
            S[i] = -1 ;
    }

    if (!have) { // 無解
        cout << "-1\n" ;
        return 0 ;
    }

    queue<Pii> Q ;
    Q.push({0, 0}) ;
    visit[0] = true ;

    while (!Q.empty()) {
        Pii now = Q.front() ;
        Q.pop() ;

//        cout << now.FF << ' ' << now.SS << '\n' ;

        if (now.FF == p) {
            cout << now.SS << '\n' ;
            return 0 ;
        }

        int le = now.FF-L, ri = now.FF+R ;
        if (le > 0 && S[le] != -1 && !visit[S[le]])
            Q.push({S[le], now.SS+1}), visit[S[le]] = true ;

        if (ri < n && S[ri] != -1 && !visit[S[ri]])
            Q.push({S[ri], now.SS+1}), visit[S[ri]] = true ;
    }

    cout << "-1\n" ;

    return 0 ;
}
