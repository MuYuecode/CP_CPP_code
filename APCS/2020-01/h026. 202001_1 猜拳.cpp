#include<bits/stdc++.h>
using namespace std ;

int sis[11] ; // 妹妹準備的拳
int wins[6] = {5,-1,0,-1,-1,2} ; // 對手出 idx，要出 ws[idx] 才能贏

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, f, round, bwin = 2 ;
    // round 是在第幾輪結束 bwin 0 是哥贏 1 是哥輸 2 是平手
    cin >> f >> n ;

    for (int i=0;i<n;i++) {
        cin >> sis[i] ;
        cout << f << ' ' ;
        if (i >= 1) { // 可能有連續兩輪出同樣的拳
            if (f == wins[sis[i]]) { // 哥哥贏了
                round = i+1 ;
                bwin = 0 ;
                break ; // 結束猜拳
            }
            else if (sis[i] == wins[f]) { // 妹妹贏了
                round = i+1 ;
                bwin = 1 ;
                break ; // 結束猜拳
            }
            if (sis[i] == sis[i-1])
                f = wins[sis[i]] ; // 連續兩輪出同樣的拳
            else
                f = sis[i] ; // 否則跟妹妹上一輪一樣
        }
        else {
            if (f == wins[sis[i]]) { // 哥哥贏了
                round = i+1 ;
                bwin = 0 ;
                break ; // 結束猜拳
            }
            else if (sis[i] == wins[f]) { // 妹妹贏了
                round = i+1 ;
                bwin = 1 ;
                break ; // 結束猜拳
            }
            f = sis[i] ; // 只能跟妹妹上一輪出一樣的拳
        }
    }
    if (bwin == 0) // 哥哥贏了
        cout << ": Won at round " << round ;
    else if (bwin == 1) // 妹妹贏了
        cout << ": Lost at round " << round ;
    else                // 平手
        cout << ": Drew at round " << n ;

    return 0 ;
}
