#include<bits/stdc++.h>
using namespace std ;

// 想法: 因為題目要求時間點倒塌，並非一瞬間，所以平衡(在左右倒塌樓層中間)的大樓
// 一定符合條件(到左右兩邊等距離)，所以多用一個p記錄到兩邊距離(X跟靠近的那邊倒同方向)

int p[1005] ;

int main() {
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    string s ;
    while (cin >> s) {
        int n = s.size() ;
        memset(p,0,sizeof(p)) ;
        for (int i=0;i<n;i++) {
            if (s[i] == 'L') {
                int index = i-1 ;
                int num = -1005 ; // 距離 L 越遠數字越大(負數)
                while (index >= 0 && s[index] == 'X') {
                    p[index] += num ;
                    num++ ;
                    index-- ;
                }
            }
            else if (s[i] == 'R') {
                int index = i+1 ;
                int num = 1005 ; // 距離 L 越遠數字越小(正數)
                while (index < n && s[index] == 'X') {
                    p[index] += num ;
                    num-- ;
                    index++ ;
                }
            }
        }
        for (int i=0;i<n;i++) {
            if (p[i] > 0) s[i] = 'R' ;
            else if (p[i] < 0) s[i] = 'L' ;
            cout << s[i] ;
        }
    }
    return 0 ;
}
