#include<bits/stdc++.h>
using namespace std ;

int A[21] ;

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;
    int num_max = -1, num_min = 101 ; // 程蔼ぃの程の
    for (int i=0;i<n;i++) {
        cin >> A[i] ;
        if (A[i] >= 60) // の
            num_min = min(num_min, A[i]) ;
        else            // ぃの
            num_max = max(num_max, A[i]) ;
    }

    sort(A,A+n) ;

    for (int i=0;i<n;i++)
        cout << A[i] << ' ' ; // パ块
    cout << '\n' ;
    if (num_max != -1) // т程蔼ぃのだ计
        cout << num_max << '\n' ;
    else              // 常の
        cout << "best case\n" ;
    if (num_min != 101) // т程のだ计
        cout << num_min << '\n' ;
    else                // 常ぃの
        cout << "worst case\n" ;

    return 0 ;
}
