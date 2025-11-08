#include<bits/stdc++.h>
using namespace std ;

int a, b, c, x, y, pI, pJ, cnt, parent[50000] ;
pair<int, int> pos[50000] ;
map<pair<int, int>, int> p2i ;    // p2i[點位置(x, y)] = 點編號, point to index(p2i)

int findParent(int i) {
    parent[i] = (parent[i] == i) ? i: findParent(parent[i]) ;
    return parent[i] ;
}

int main() {
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0) ;

    cin >> a >> b >> c;
    for(int i=0;i<c;i++) {
        cin >> x >> y ;
        pos[i] = {x, y} ;
        p2i[{x, y}] = i ;	// p2i[點位置(x, y)] = 點編號 i
        parent[i] = i ;
    }

    for(int i=0;i<c;i++) {
        tie(x, y) = pos[i] ;
        pI = findParent(i) ;

        // 對於炸彈 i，所在位置 -1 ~ +1 格內皆可偵測，炸彈 j 同理
        // 因此只要兩炸彈在彼此 -2 ~ +2 格內，即會被偵測形成連鎖炸彈

        // 確認周圍 -2 ~ +2 格內是否有連鎖炸彈，若存在則進行 disjoint set join
        for(int dx=-2;dx<=2;dx++) {
            for(int dy=-2;dy<=2;dy++) {
                if((dx!=0 || dy!=0) && p2i.count({x+dx, y+dy}) > 0) {
                    int j = p2i[{x+dx, y+dy}] ;
                    pJ = findParent(j) ;
                    if(pI != pJ)
                        parent[pJ] = parent[pI] ;
                }
            }
        }
    }

    for(int i=0;i<c;i++) { // 確認有幾個真正首領
        if(i == findParent(i))
        	cnt++ ;
    }
    cout << cnt << '\n' ;

    return 0 ;
}
