#include<bits/stdc++.h>
using namespace std ;

int a[25][25] ;
int memo[25][25][25][25] ;

int cost(int le, int to, int ri, int bo) {
    if (memo[le][to][ri][bo] >= 0) // 已找到
        return memo[le][to][ri][bo] ;

    int i, mcost, n0, n1, c ; // 刪除上邊
    n0 = n1 = 0 ;
    for (i=le;i<=ri;i++)
        a[to][i] ? n1++ : n0++ ;
    mcost = cost(le, to+1, ri, bo) + (n1 < n0 ? n1 : n0) ;

    n0 = n1 = 0 ; // 刪除下邊
    for (i=le;i<=ri;i++)
        a[bo][i] ? n1++ : n0++ ;
    mcost = min(mcost, cost(le, to, ri, bo-1) + (n1 < n0 ? n1 : n0)) ;


    n0 = n1 = 0 ; // 刪除左邊
    for (i=to;i<=bo;i++)
        a[i][le] ? n1++ : n0++ ;
    mcost = min(mcost, cost(le+1, to, ri, bo) + (n1 < n0 ? n1 : n0)) ;

    n0 = n1 = 0 ; // 刪除右邊
    for (i=to;i<=bo;i++)
        a[i][ri] ? n1++ : n0++ ;
    mcost = min(mcost, cost(le, to, ri-1, bo) + (n1 < n0 ? n1 : n0)) ;

    return memo[le][to][ri][bo] = mcost ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;
    cin >> n >> m ;

    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            cin >> a[i][j] ;

    for (int le=0;le<m;le++) for (int ri=le;ri<m;ri++) // 如果上下或左右兩者相同代表刪除完畢
        for (int to=0;to<n;to++) for (int bo=to;bo<n;bo++) // 如果不相同代表未刪除完畢
            memo[le][to][ri][bo] = (ri == le || bo == to) ? 0 : -1 ;

    cout << cost(0, 0, m-1, n-1) << '\n' ;
    return 0 ;
}
