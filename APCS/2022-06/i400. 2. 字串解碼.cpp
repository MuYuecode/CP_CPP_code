#include<bits/stdc++.h>
using namespace std ;

string S[105] ; // 放所有的 01 字串

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int m, n ;
    string after, befo ;
    cin >> m >> n ;       // 輸入
    for (int i=0;i<m;i++)
        cin >> S[i] ;
    cin >> after ;

    for (int i=m-1;i>=0;i--) { // 跑過所有 01 字串
        int one = 0 ;
        befo = "" ;
        for (int j=n-1;j>=0;j--) {
            one += S[i][j] - '0' ;
            if (S[i][j] == '1') // 還原放右邊
                befo = befo + after[j] ;
            else // 還原放左邊
                befo = after[j] + befo ;
//            cout << befo << '\n' ;
        }
        if (one % 2 == 1) { // 1 的數量是奇數
            after = befo ;
            befo = "" ;
            if (n % 2 == 1) { // 字串長度是奇數
                for (int k=n/2+1;k<n;k++)
                    befo += after[k] ;
                befo += after[n/2] ; // 正中間
                for (int k=0;k<n/2;k++)
                    befo += after[k] ;
            }
            else
                for (int k=n/2;k<(n/2+n);k++) // 從中間開始交換
                    befo += after[k%n] ;
//            cout << befo << '\n' ;
        }
        after = befo ;
    }

    cout << befo << '\n' ;

    return 0 ;
}
