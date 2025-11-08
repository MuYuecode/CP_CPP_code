#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, x, y, nx, ny, n_max = 0, n_min = 1001 ;
    // x y 前座標 nx ny 目前座標 n_max 是最大值 n_min 是最小值
    cin >> n ;
    cin >> x >> y ; // 要先有一個座標
    for (int i=1;i<n;i++) { // 已經有輸入一個座標
        cin >> nx >> ny ;
        int sum = abs(x-nx) + abs(y-ny) ; // 計算曼哈頓距離
        n_max = max(sum, n_max) ; // 更新最大值
        n_min = min(sum, n_min) ; // 更新最小值
        x = nx, y = ny ; // 更新前座標
    }

    cout << n_max << ' ' << n_min ;

    return 0 ;
}
