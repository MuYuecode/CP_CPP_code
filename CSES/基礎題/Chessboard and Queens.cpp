#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

string maps[8] ;

int put(int idx, int p[]) {
    if (idx == 8)
        return 1 ;

    int total = 0 ;
    vector<bool> valid(8, true) ;

    for (int j=0;j<idx;j++) { // 從前皇后推測後皇后能否被放置
        valid[p[j]] = false ;

        int i = idx-j+p[j] ;
        if (i<8) valid[i] = false ;

        i = p[j]-(idx-j) ;
        if (i >= 0) valid[i] = false ;
    }

    for (int i=0;i<8;i++) {
        if (valid[i] && maps[idx][i] != '*') {
            p[idx] = i ;
            total += put(idx+1, p) ;
        }
    }
    return total ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    for (int i=0;i<8;i++)
        cin >> maps[i] ;

    int p[10] ;
    cout << put(0, p) ;

    return 0 ;
}
