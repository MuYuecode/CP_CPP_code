#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii A[200005] ;
// 對於新點來說，其他點與它的距離需小於當前最小距離 min_d
// 才有判斷的意義，這裡把 "其他點與它的距離"
// 改成 "其他點 x 與它 x 距離" 與 "其他點 y 與它 y 距離"
// 兩個條件皆滿足 <= d 才成立

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> A[i].FF >> A[i].SS ;

    sort(A, A+n) ;

    multimap<int, int> mmp ;

    int min_d = 200000001 ; // 最小距離

    for (int i=0;i<n;i++) { // 掃描每個點
        auto it = mmp.lower_bound(A[i].SS - min_d) ; // y-d ~ y+d

        while (it != mmp.end() && it->FF <= (A[i].SS+min_d)) { // y < y+d
            if (it->SS < (A[i].FF-min_d)) { // x 太小了 (x < x-d)
                it = mmp.erase(it) ; // 去更大的 x 位置
                continue ;
            }
            // 比較 y-d~y+d 且 x >= x-d 的範圍內所有的點
            min_d = min(min_d, abs(A[i].FF-it->SS)+abs(A[i].SS-it->FF)) ;
            it++ ;
        }
        mmp.insert({A[i].SS, A[i].FF}) ; // 插入新的點
    }

    cout << min_d << '\n' ;

    return 0 ;
}
