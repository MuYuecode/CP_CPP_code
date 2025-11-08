#include<bits/stdc++.h>
using namespace std ;

int maps[9][9] = {} ; // numbers
bool locb[9][9] = {} ; // 'A' is 65
char loc[9][9] = {} ; // {A:{1~9}} if (have set number)
int fix[81][2] = {} ; // location which is 0
int fix_n = 0 ; // long of fix

int main() {
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;

    for (int i=0;i<9;i++)
        for (int j=0;j<9;j++)
            cin >> maps[i][j] ;

    for (int i=0;i<9;i++) {
        for (int j=0;j<9;j++) {
            cin >> loc[i][j] ;
            if (maps[i][j])
                locb[loc[i][j]-65][maps[i][j]] =  true ;
            else {
                fix[fix_n][0] = i, fix[fix_n++][1] = j ;
                locb[loc[i][j]-65][maps[i][j]] =  false ;
            }
        }
    }

    while (fix_n-- >= 0) {
        int x = fix[fix_n][0], y = fix[fix_n][1] ;
        int chr = loc[x][y] - 65 ;
        for (int i=0;i<9;i++) {
            if (!locb[chr][i]) {

            }
        }

    }
    return 0 ;
}
