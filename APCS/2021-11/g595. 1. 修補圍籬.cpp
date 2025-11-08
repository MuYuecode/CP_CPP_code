#include<bits/stdc++.h>
using namespace std ;

int h[105] ; // 圍籬高度

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, sum = 0 ; // sum 是修補的高度總和
    cin >> n ;
    h[0] = 101, h[n+1] = 101 ; // 虛構修補邊界
    for (int i=1;i<=n;i++)    // 因虛構邊界移動位置從 1 開始
        cin >> h[i] ;

    for (int i=1;i<=n;i++) {
        if (h[i] == 0) { // 遇到損壞的圍籬
            h[i] = min(h[i-1], h[i+1]) ; // 這行可省略，題目沒要求
            sum += h[i] ; // 新增修補高度總和
        }
    }

    cout << sum ;

    return 0 ;
}
