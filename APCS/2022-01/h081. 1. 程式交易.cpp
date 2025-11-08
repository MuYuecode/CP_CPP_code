#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, D, x, y, sum = 0, have = true ; // y: 當前價格
    // x: 當前購入/賣出價格 sum: 利潤總和 have: 是否持有股票
    cin >> n >> D ;
    cin >> x ; // 在第一個時間點買進股票

    for (int i=1;i<n;i++) { // 已經過一個時間點了
        cin >> y ;
        if (y >= (x+D) && have) { // 利潤足夠，賣出
            sum += y-x ; // 更新利潤
            have = false ; // 改成未持有股票
            x = y ; // 更新賣出價格
        }
        else if (!have && y <= (x-D)) {
            have = true ; // 改成持有股票
            x = y ; // 更新購入價格
        }
    }
    cout << sum ;

    return 0 ;
}
