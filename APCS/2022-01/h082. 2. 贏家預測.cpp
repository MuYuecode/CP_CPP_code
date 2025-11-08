#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL p[1005] ; // 戰力
LL t[1005] ; // 應變力
int order[1005] ; // 順序
int ltime[1005] = {0} ; // 輸幾次
int win[505], lose[505] ; // 輸贏組別

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, idx, k = 0 ;
    cin >> n >> m ;
    idx = n ;
    for (int i=1;i<=n;i++) // 輸入
        cin >> p[i] ;
    for (int i=1;i<=n;i++)
        cin >> t[i] ;
    for (int i=0;i<n;i++)
        cin >> order[i] ;

    while (idx > 1) {
//        cout << "Fidx: " << idx << '\n' ;
        int w_idx = 0, l_idx = 0 ;
        for (int i=0;i+1<idx;i+=2) {
            int x = order[i], y = order[i+1] ;
            if (p[x]*t[x] < p[y]*t[y])
                swap(x, y) ;
            int np = p[x] + p[y]*t[y] / (2*t[x]) ;
            int nt = t[x] + p[y]*t[y] / (2*p[x]) ;
            p[x] = np, t[x] = nt ;
            p[y] += p[y] / 2, t[y] += t[y] / 2 ;

//            cout << "win: " << x << ", lose: " << y << '\n' ;
            win[w_idx++] = x ;
            if (++ltime[y] < m)
                lose[l_idx++] = y ;
        }
        if (idx % 2 == 1)
            win[w_idx++] = order[idx-1] ;
//        cout << "w: " << w_idx << ", l: " << l_idx << "\n\n" ;
        int it = 0 ;
        for (int i=0;i<w_idx;i++)
            order[it++] = win[i] ;
        for (int i=0;i<l_idx;i++)
            order[it++] = lose[i] ;
        idx = w_idx + l_idx ;
//        cout << "Sidx: " << idx << "\n\n" ;
    }

    cout << order[0] << '\n' ;

    return 0 ;
}
