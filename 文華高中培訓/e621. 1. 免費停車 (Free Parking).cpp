#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0) ; cin.tie(0) ; // ¥[³t¿é¤J

    int n ;
    while (cin >> n) {
        for (int k=0;k<n;k++) {
            vector <int> v ;
            int a, b, c ;
            cin >> a >> b >> c ;
            for (int i=a+1;i<b;i++) {
                if (i % c != 0)
                    v.push_back(i) ;
            }

            if (v.empty())
                cout << "No free parking spaces." ;
            else
                for (auto i:v) cout << i << ' ' ;
            cout << '\n' ;
        }
    }
    return 0 ;
}
