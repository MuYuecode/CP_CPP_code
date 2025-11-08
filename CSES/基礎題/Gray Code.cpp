#include<bits/stdc++.h>
using namespace std ;

string possible[100000] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    possible[0] = "0", possible[1] = "1" ;

    for (int i=1;i<n;i++) {
        int run = (1 << i) ;

        for (int j=0;j<run;j++)
            possible[2*run-1-j] = possible[j] ;
        for (int j=0;j<run;j++)
            possible[j] = "0" + possible[j] ;
        for (int j=run;j<2*run;j++)
            possible[j] = "1" + possible[j] ;
    }
    for (int i=0;i<(1 << n);i++)
        cout << possible[i] << '\n' ;

    return 0 ;
}
