#include<bits/stdc++.h>
using namespace std ;

int A[10] = {0,1,1,2,3,5,5,6,6} ;

int ffind(int x) { // 路徑壓縮
    int nx = x ;
    while (nx != A[nx]) { // x 的值不是自己(只有團長是自己)
        A[nx] = A[A[nx]] ; // 往父節點找
        nx = A[nx] ;
    }
    // nx 最後是 x 的團長(x 所在樹的根)
    return nx ;
}

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int father = ffind(4) ;
    for (int i=1;i<9;i++)
        cout << i << " : " << A[i] << '\n' ;

    return 0 ;
}
