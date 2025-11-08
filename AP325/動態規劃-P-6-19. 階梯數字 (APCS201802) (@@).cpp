#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int i, j, len ;
    string n ;
    LL step[20][10], total = 0 ;

    cin >> n ;
    len = n.size() ;

    for (i=0;i<len;i++)
        n[i] -= '0' ;

    for (j=1;j<10;j++)
        step[1][j] = 1 ;
    step[1][0] = 0 ;

    for (i=2;i<=len;i++) { // 上次的全部遞加會變成下次的 1
        step[i][9] = step[i-1][9] ;
        for (j=8;j>=0;j--)
            step[i][j] = step[i][j+1] + step[i-1][j] ;
    }

    for (j=0;j<n[0];j++) // 最高階
        total += step[len][j] ;
    for (i=1;i<len;i++) { // 最高階的全部總和
        if (n[i] < n[i-1]) break ;
        for (j=n[i-1];j<n[i];j++)
            total += step[len-i][j] ;
    }

    if (i == len) total++ ; // 如果 n 是階梯數字

    cout << total << '\n' ;

    return 0 ;
}
