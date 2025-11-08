#include<bits/stdc++.h>
using namespace std ;

int A[20005]; // F 朋友(10000)、O 敵人(10000)

int find_r(int x) { // 查找團長
    return x == A[x] ? x : A[x] = find_r(A[x]) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, c, x, y ;
    cin >> n ;

    for (int i=0;i<n;i++)
        A[i] = i, A[i+n] = i+n ;

    while (cin >> c >> x >> y) {
        if (!(c || x || y)) break ; // 0 0 0

        int Fx = find_r(x), Fy = find_r(y), Ox = find_r(x+n), Oy = find_r(y+n) ;
        // x 所在團的團長、y 所在團的團長、x 敵人團的團長、y 敵人團的團長

        if (c == 1) { // x, y 想交朋友
            if (Fx == Oy || Fy == Ox)
                cout << "-1\n" ; // x 跟 y 的敵人同團、y 跟 x 的敵人同團
            else {
                A[Fx] = Fy ;
                A[Ox] = Oy ;
            }
        }
        else if (c == 2) { // x, y 想變敵人
            if (Fx == Fy || Ox == Oy)
                cout << "-1\n" ; // x 跟 y 同團、x 的敵人跟 y 的敵人同團
            else {
                A[Fx] = Oy ;
                A[Ox] = Fy ;
            }
        }
        else if (c == 3) { // x, y 是朋友嗎
            if (Fx == Fy || Ox == Oy)
                cout << "1\n" ;
            else
                cout << "0\n" ;
        }
        else if (c == 4) { // x, y 是敵人嗎
            if (Fx == Oy || Fy == Ox)
                cout << "1\n" ;
            else
                cout << "0\n" ;
        }
    }
    return 0 ;
}
