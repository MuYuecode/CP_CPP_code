#include<bits/stdc++.h>
using namespace std ;

int A[3] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> A[0] >> A[1] >> A[2] ; // 輸入三個數
    sort(A,A+3) ; // 排序三個數

    for (int i=0;i<3;i++)
        cout << A[i] << ' ' ;
    cout << '\n' ;

    int a = A[0], b = A[1], c = A[2] ;
    if ((a+b) <= c) // 無法構成三角形
        cout << "No" ;
    else {
        int a2 = a*a, b2 = b*b, c2 = c*c ;
        if ((a2+b2) < c2) // 鈍角
            cout << "Obtuse" ;
        else if ((a2+b2) == c2) // 直角
            cout << "Right" ;
        else                    // 銳角
            cout << "Acute" ;
    }
    return 0 ;
}
