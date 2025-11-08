#include<bits/stdc++.h>
using namespace std ;

int per[4] , num[4][11], ans[11] ;
// 比例、份量、第 i 組有幾格符合

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    int n ;
    bool have = false ; // 有沒有答案

    for (int i=0;i<4;i++)
        cin >> per[i] ;
    cin >> n ;


    for (int i=0;i<4;i++)
        for (int j=0;j<n;j++)
            cin >> num[i][j] ;

    for (int i=0;i<n;i++) {
        int pt = num[0][i] ; // 基準點
        ans[i] = 1 ;

        for (int j=1;j<4;j++) {
            for (int k=0;k<n;k++) {
                if (num[j][k] * per[0]  == pt * per[j]) { // 類通分
//                    cout << pt << ": " << num[j][k] << '\n' ;
                    ans[i]++ ; // 第 i 個第一項能找出符合比例份量+1
                    break ; // 找到了就結束第 j 項往第 j+1 項找
                }
            }
        }
    }

    for (int i=0;i<n;i++) {
        if (ans[i] == 4) {
            int one = num[0][i] / per[0] ; // 假定比例為 1
            for (int j=0;j<4;j++)
                cout << one * per[j] << ' ' ; // 假定比例後直接乘
            cout << '\n' ;
            have = true ;
        }
    }

    if (!have) // 沒找到
        cout << -1 << '\n' ;

    return 0 ;
}
