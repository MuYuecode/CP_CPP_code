#include<bits/stdc++.h>
using namespace std ;

int ans[3] = {0} ; // 左轉、右轉、迴轉

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, x, y, nx, ny, to = 0, nto ; // nto 是下一個方向
    // 目前座標(x,y) 下一個座標(nx,ny) to 是方向 0,1,2,3

    cin >> n ;
    cin >> x >> y ; // 初始方向向右(to = 0)
    for (int i=1;i<n;i++) { // 已經有一個座標 所以i = 1
        cin >> nx >> ny ; // 新座標
        if (nx > x)
            nto = 0 ; // 新方向 東(x 變大)
        else if (ny < y)
            nto = 1 ; // 新方向 南(y 變小)
        else if (nx < x)
            nto = 2 ; // 新方向 西(x 變小)
        else if (ny > y)
            nto = 3 ; // 新方向 北(y 變大)
//        cout << nto << '\n' ;
        if (to == (nto+1)%4) // 左轉
            ans[0]++ ;
        else if (to == (nto+2)%4) // 迴轉
            ans[2]++ ;
        else if (to == (nto+3)%4) // 右轉
            ans[1]++ ;
        to = nto, x = nx, y = ny ; // 更新方向跟座標
    }

    for (int i=0;i<3;i++)
        cout << ans[i] << ' ' ; // 照題目輸出

    return 0 ;
}
