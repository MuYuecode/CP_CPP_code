#include <iostream>
#include <tuple>
#include <algorithm>
using namespace std ;
typedef long long LL ;

int dim, N, dN, i, j, pI, pJ, parent[4000], pos[4000][5] ;
tuple<LL, int, int> d[8000000] ;	// tuple<距離, 點 i, 點 j>
LL total, prev_total ;

int findParent(int i)
{
    parent[i] = (i == parent[i])? i : findParent(parent[i]) ;
    return parent[i] ;
}
int main()
{
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    cout.tie(0) ;

    cin >> dim >> N ;			// 維度 dim、點數 N
    for(int i=0;i<N;i++) {
        parent[i] = i ;
        for(int j=0;j<dim;j++) {
            cin >> pos[i][j] ;
        }
        for(int j=i-1;j>=0;j--) {
            total = 0 ;
            for(int k=0;k<dim;k++) {
                total += abs(pos[i][k] - pos[j][k]) ;
            }
            d[dN++] = make_tuple(total, i, j) ;
        }
    }
    sort(d, d + dN) ;

    tie(prev_total, i, j) = d[0] ;
    pI = findParent(i), pJ = findParent(j) ;

    // 目前群數 K, 可能的最小距離編號 di
    for(int K=N-1,di=1;K>0 && di<dN;K--, di++) {
        parent[pI] = pJ ;    // 合併最近相異群體
        while(di < dN) {    // 計算合併後，最小相異群體距離
            tie(total, i, j) = d[di] ;
            pI = findParent(i), pJ = findParent(j) ;
            if(pI != pJ) {
                break ;
            }
            di++ ;
        }

        if(total == prev_total) { // 判斷目前群體距離 是否和上回合相同
            cout << K + 1 << "\n";
            return 0;
        }
        prev_total = total ;
    }
}
