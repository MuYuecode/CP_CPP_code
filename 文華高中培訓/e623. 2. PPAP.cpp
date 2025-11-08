#include<bits/stdc++.h>
using namespace std ;
string s[10500] ;
string o[4] = {"Pen","Pineapple","Apple","Pineapple pen"} ;

int main() {
    ios::sync_with_stdio(0) ; cin.tie(0) ; // ¥[³t¿é¤J

    int index = 1 ;
    for (int i=1;i<=71;i++) {
        for (int k=0;k<4;k++) {
            for (int j=0;j<i;j++) {
                s[index++] = o[k] ;
            }
        }
    }

    int n ;
    while (cin >> n) {
        cout << s[n] << '\n' ;
    }
    return 0 ;
}
