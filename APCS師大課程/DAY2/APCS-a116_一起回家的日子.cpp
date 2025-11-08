#include<bits/stdc++.h>
using namespace std ;

int main() {
    int n ;
    cin >> n ;
    int p[n], lcm ;
    for (int i=0;i<n;i++) cin >> p[i] ;
    int m=1, days[12] = {31,28,31,30,31,30,31,31,30,31,30,31} ;

    while (true) {
        int i ;
        lcm = p[0] * m ;
        for (i=1;i<n;i++)
            if (lcm % p[i] != 0) break ;
        if (i<n) m++ ;
        else break ;
    }

    int Y, M, D ;
    char c ;
    cin >> Y >> c >> M >> c >> D ;
    M-- ;

    while (lcm) {
        if ((Y%4 == 0 && Y%100 != 0) || Y%400 == 0)
            days[1] = 29 ;
        else
            days[1] = 28 ;
        while (lcm && D<days[M]) {
            D++ ;
            lcm-- ;
        }
        if (lcm) {
            M++ ;
            Y += M/12 ;
            M %= 12 ;
            D = 1 ;
            lcm-- ;
        }

    }
    cout << setfill('0') << setw(4) << Y << '/' ;
    cout << setw(2) << M+1 << '/' << setw(2) << D << '\n' ;
    return 0 ;
}
