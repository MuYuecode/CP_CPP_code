#include<bits/stdc++.h>
using namespace std ;

int mfri[10005] ;

int finf(int x) {
    if (mfri[x] < 0) // 是集合的樹根
        return x ;

    mfri[x] = finf(mfri[x]) ; // 將元素指向樹根
    return mfri[x] ; // 回傳找到的樹根
}


void befri(int a, int b) {
    int ma = finf(a) ; // 找到 a 的樹根index
    int mb = finf(b) ; // 找到 b 的樹根index
//    cout << ma << ' ' << mb << '\n' ;
    if (ma == mb) return ; // 兩者同一樹根(集合)
    int number = mfri[ma] + mfri[mb] ; // 合併後集合元素數量
    if (ma < mb) { // ma 比較小 => 當樹根
        mfri[mb] = ma ;
        mfri[ma] = number ;
    }
    else {         // mb 比較小 => 當樹根
        mfri[ma] = mb ;
        mfri[mb] = number ;
    }


}

int main() {
    int n, m, q ;
//    ios::sync_with_stdio(false) ;
//    cin.tie(0) ;
    while (cin >> n >> m >> q) {
        memset(mfri,-1,sizeof(mfri)) ; // 重設元素為-1
        int a, b ;
        for (int i=0;i<m;i++) {
            cin >> a >> b ;
            befri(a, b) ; // 合併兩集合
        }

        for (int i=0;i<q;i++) {
            cin >> a >> b ;
            if (finf(a) == finf(b)) // 相同樹根 => 相同集合(朋友)
                cout << ":)\n" ;
            else cout << ":(\n" ;
        }
    }
    return 0 ;
}
