#include<bits/stdc++.h>
using namespace std ;

int thro = 0 ;
bool V[31][51] = {false} ;

void doA(int cnt, int mx) {
    int x = mx-1, y = cnt ;
    for (;x>=-1;x--) { // 由右往左
        if (x == -1 || V[y][x] || V[y+1][x] || V[y+2][x] || V[y+3][x]) {
            x++ ; // 這格不行但是上一格可以
            break ;
        }
    }
    if (x != mx)
        for (int i=0;i<4;i++) // 填入貨物
            V[y+i][x] = true ;
    else
        thro++ ;
}

void doB(int cnt, int mx) {
    int x = mx-3, y = cnt ;
    for (;x>=-1;x--) {
        if (x == -1 || V[y][x] || V[y][x+1] || V[y][x+2]) {
            x++ ;
            break ;
        }
    }
    if (x != mx-2)
        for (int i=0;i<3;i++)
            V[y][x+i] = true ;
    else
        thro++ ;
}

void doC(int cnt, int mx) {
    int x = mx-2, y = cnt ;
    for (;x>=-1;x--) {
        if (x == -1 || V[y][x] || V[y][x+1] || V[y+1][x] || V[y+1][x+1]) {
            x++ ;
            break ;
        }
    }
    if (x != mx-1)
        for (int i=0;i<2;i++)
            for (int j=0;j<2;j++)
                V[y+i][x+j] = true ;
    else
        thro++ ;
}

void doD(int cnt, int mx) {
    int x = mx-3, y = cnt ;
    for (;x>=-1;x--) {
        if (x == -1 || V[y][x+2] || V[y+1][x] || V[y+1][x+1] || V[y+1][x+2]) {
            x++ ;
            break ;
        }
    }
    if (x != mx-2) {
        V[y][x+2] = true ;
        for (int i=0;i<3;i++)
            V[y+1][x+i] = true ;
    }
    else
        thro++ ;
}

void doE(int cnt, int mx) {
    int x = mx-2, y = cnt ;
    for (;x>=-1;x--) {
        if (x == -1 || V[y][x+1] || V[y+1][x] || V[y+1][x+1] || V[y+2][x] || V[y+2][x+1]) {
            x++ ;
            break ;
        }
    }
    if (x != mx-1) {
        V[y][x+1] = true ;
        for (int i=0;i<2;i++)
            for (int j=0;j<2;j++)
                V[y+1+i][x+j] = true ;
    }
    else
        thro++ ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int r, c, n, cnt, ans = 0 ;
    char type ;
    cin >> r >> c >> n ;
    for (int i=0;i<n;i++) {
        cin >> type >> cnt ;
        if (type == 'A')
            doA(cnt, c) ;
        else if (type == 'B')
            doB(cnt, c) ;
        else if (type == 'C')
            doC(cnt, c) ;
        else if (type == 'D')
            doD(cnt, c) ;
        else
            doE(cnt, c) ;
//        for (int j=0;j<r;j++) {   // 輸出做觀察
//            for (int k=0;k<c;k++) {
//                cout << V[j][k] << ' ' ;
//            }
//            cout << '\n' ;
//        }
    }
    for (int j=0;j<r;j++) // 也可以在放貨物的時候計算
        for (int k=0;k<c;k++)
            if (!V[j][k])
                ans++ ;
    cout << ans << ' ' << thro ;
}
