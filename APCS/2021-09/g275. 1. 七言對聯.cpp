#include<bits/stdc++.h>
using namespace std ;

int A[3][8] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;
    for (int i=0;i<n;i++) { // n 對對聯
        for (int j=1;j<=2;j++) // 方便理解，從 1 開始輸入
            for (int k=1;k<=7;k++) // 方便理解，從 1 開始輸入
                cin >> A[j][k] ;
        bool have = false ; // 是否違反任一個規則

        for (int j=1;j<=2;j++) { // A: 每一句二四不同二六同
            if (A[j][2] == A[j][4] || A[j][2] != A[j][6]) {
                cout << 'A' ;
                have = true ;
                break ; // 只要有一句違反就全部違反
            }
        }
        if (A[1][7] != 1 || A[2][7] != 0) { // B: 仄起平收
            cout << 'B' ;
            have = true ;
        }

        for (int k=2;k<=6;k+=2) { // k = 2, 4, 6 ， C: 上下相對
            if (A[1][k] == A[2][k]) {
                cout << 'C' ;
                have = true ;
                break ; // 只要有一格違反就全部違反
            }
        }

        if (!have) // 三個規則都遵守
            cout << "None" ;
        cout << '\n' ;
    }

    return 0 ;
}
