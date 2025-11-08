#include<bits/stdc++.h>
using namespace std ;

int mm[4][2] = {0,1,0,-1,1,0,-1,0} ; // ㏄

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    // ans 琌э笆计羆㎝
    int h, w, k, ans = 0 ;

    cin >> h >> w >> k ;
    vector<int> Gtd[h], Gtm[h] ; // さぱ/ぱ快そ

    for (int i=0;i<h;i++) { // 魁程秨﹍だ计
        for (int j=0, tmp;j<w;j++) {
            cin >> tmp ;
            Gtd[i].push_back(tmp), Gtm[i].push_back(tmp) ;
        }
    }

    for (int p=0;p<k;p++) { // 羆Τ k ぱ
        for (int i=0;i<h;i++) {
            for (int j=0;j<w;j++) {
                // だ计ゑ耕蔼/だ计计
                int b = 0, s = 0, now = Gtd[i][j], bs = 0 ;
                for (int idx=0;idx<4;idx++) { // ㏄
                    // ㏄ x y
                    int nx = i+mm[idx][0], ny = j+mm[idx][1] ;
                    if (nx >= 0 && nx < h && ny >=0 && ny < w) {
                        // 絛瞅ず琌
                        bs++ ; // ㏄计
                        // だ计ゑ蔼
                        if (Gtd[nx][ny] > now) b++ ;
                        // だ计ゑ
                        if (Gtd[nx][ny] < now) s++ ;
                    }
                }
                // 禬筁だ计ゑ蔼
                if (b > bs/2) ans++, Gtm[i][j]++ ;
                // 禬筁だ计ゑ
                if (s > bs/2) ans--, Gtm[i][j]-- ;
            }
        }

        // 筳ぱ
        for (int i=0;i<h;i++)
            for (int j=0;j<w;j++)
                Gtd[i][j] = Gtm[i][j] ;
    }

    cout << ans ;

    return 0 ;
}
