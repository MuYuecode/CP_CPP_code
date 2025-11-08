#include<bits/stdc++.h>
using namespace std ;

struct P {
    int pmin, pmax ;
};

P f(int A[], int s, int t) {
    if ((s+1) == t) return {A[s], A[s]} ;
    int m = (s+t) / 2 ;

    P le = f(A, s, m), ri = f(A, m, t) ; // 左(右)半部的最大小值
    return {min(le.pmin, ri.pmin), max(le.pmax, ri.pmax)} ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int a[10] = {3, 0, 7, -3, -10, 5, 1, 7, 6, -2} ;
    P x = f(a, 0, 10) ;

    cout << x.pmin << ' ' << x.pmax << '\n' ;

    return 0 ;
}
