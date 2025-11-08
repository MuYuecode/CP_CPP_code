#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, tmp ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> tmp ;
        if (tmp % 3 == 0 && tmp % 2 == 0)
            cout << "1 " ;
        else if (tmp % 3 != 0 && tmp % 2)
            cout << "2 " ;
        else if (pow(int(sqrt(tmp)), 2) == tmp || (tmp % 2 == 0 && tmp % 7 != 0))
            cout << "3 " ;
        else
            cout << "0 " ; // ³£¨S¦³
    }

    return 0 ;
}
