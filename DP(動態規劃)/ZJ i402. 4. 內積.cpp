#include<bits/stdc++.h>
using namespace std ;

int A[1001], B[1001], ans = INT_MIN, n, m ;

// 偏移指向 A 的指針
// A = {1,2,3,4,5}
// B = {5,6,7,8,9}
// 向左偏移一格代表 (1 in A, 5 in B), (2 in A, 6 in B) ....

void f(int i) { // A 向左偏移幾格
    int sum = 0 ;
    // 向左偏移 i 格還是要考慮會不會超出範圍
    for (int j=max(0, -i);j<m && (i+j)<n;j++) {
        sum = max(sum, 0) + A[i+j] * B[j] ;
        ans = max(ans, sum) ;
    }
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n >> m ;

    for (int i=0;i<n;i++) cin >> A[i] ;
    for (int i=0;i<m;i++) cin >> B[i] ;

    for (int i=-m;i<n;i++) f(i) ;

    // 可以翻轉 B(兩個都翻轉等於兩個都沒翻轉)
    reverse(B, B+m) ;
    for (int i=-m;i<n;i++) f(i) ;

    cout << ans ;
    return 0 ;
}
