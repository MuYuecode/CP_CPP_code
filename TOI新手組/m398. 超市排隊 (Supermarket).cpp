#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int a, b, c, tmp ;

    cin >> a >> b >> c ;

    vector<int> num = {a,b,c} ; // 每個櫃台的人數
    vector<int> v[3] ; // 二維陣列

    for (int i=0;i<3;i++) { // 輸入資料
        for (int j=0;j<num[i];j++) {
            cin >> tmp ;
            v[i].push_back(tmp) ;
        }
    }
    int idx, cost = 300*500+100*2 ; // 櫃台編號、最少花費時間

    for (int i=0;i<3;i++) { // 比較三個櫃台
        tmp = 0 ;   // 此櫃台花費時間
        for (int j=0;j<num[i];j++)
            tmp += v[i][j]*3+2 ;
        tmp -= 2 ; // 第一個人直接在櫃台不須移動

        if (tmp < cost) {
            cost = tmp ;
            idx = i ;
        }
    }

    cout << idx+1 << ' ' << cost ;


    return 0 ;
}
