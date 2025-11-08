#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii line[100005] ;
int point[100005] ;

LL dc(int L1, int R1, int L2, int R2) {
    if (L2 >= R2) return 0 ;

    int mid = (L2 + R2) >> 1 ;

    LL max_y = LLONG_MIN, who ;
    for (int i=L1;i<R1;i++) { // 找到最大值 f_i
        LL y = (LL)point[mid]*line[i].FF + (LL)line[i].SS ;
        if (max_y < y) {
            max_y = y ;
            who = i ;
        }
    }

    // x > c 去除斜率小，x < c 去除斜率大
    return max_y + dc(L1, who+1, L2, mid) + dc(who, R1, mid+1, R2) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;
    cin >> n >> m ;

    for (int i=0;i<n;i++)
        cin >> line[i].FF >> line[i].SS ;

    for (int i=0;i<m;i++)
        cin >> point[i] ;

    sort(line, line+n) ; // 依照斜率由小到大
    // 在 x = c 時，最大值是 f_i => 在 x > c 去除斜率小
    // x < c 去除斜率大

    sort(point, point+m) ;

    cout << dc(0, n, 0, m) << '\n' ;

    return 0 ;
}
