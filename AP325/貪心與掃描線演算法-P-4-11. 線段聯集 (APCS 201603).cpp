#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii a[100005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> a[i].FF >> a[i].SS ;

    sort(a, a+n) ;

    Pii last = a[0] ;
    int total = 0 ;
    for (Pii seg: a) {
        if (seg.FF > last.SS) { // 兩線沒有交集
            total += last.SS - last.FF ;
            last = seg ; // 更換到下一個範圍
            continue ;
        }
        last.SS = max(last.SS, seg.SS) ; // 更新重疊範圍
    }

    total += last.SS - last.FF ; // 計算最後一個範圍

    cout << total << '\n' ;

    return 0 ;
}
