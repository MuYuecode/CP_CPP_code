#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int a, b, c, tmp, cost = 3*100*500+100*2, idx, input ;

    cin >> a >> b >> c ;

    vector<int> num = {a,b,c} ; // 每個櫃台的人數
    for (int i=0;i<3;i++) {
        tmp = 0 ;
        for (int j=0;j<num[i];j++) {  // 輸入
            cin >> input ;
            tmp += input*3+2 ; // 計算
        }
        tmp -= 2 ; // 第一個人不需移動
        if (tmp < cost) { // 比較
            cost = tmp ;
            idx = i ;
        }
    }

    cout << idx+1 << ' ' << cost ;

    return 0 ;
}
