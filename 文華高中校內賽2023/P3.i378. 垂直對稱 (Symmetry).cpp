#include<bits/stdc++.h>
using namespace std ;
#define par pair<int,int>
int main() {
    int n ;
    while (cin >> n) { // 方便一次測試多個測資
        vector <par> locat(n) ; // 儲存各點座標
        int x, y ;
        for (int i=0;i<n;i++) {
            cin >> x >> y ;
            locat[i] = {x, y} ;
        }
        sort(locat.begin(),locat.end()) ; // 以 x 做排序
        bool endb = true ; // 判斷是否失敗
        int from = 0, to = 0, mid = 9999 ;
        string ans = "success" ;
        for (int idx=0;idx<=n && endb;idx++) {
            if (locat[idx].first == locat[to].first)
                to = idx ; // 尚未遇到不同的 x
            else if (locat[to].first != locat[idx].first) {
                if (mid == 9999)
                    mid = (locat[from].second + locat[to].second) ;
                int nfrom, nto ; // 設立新的變數避免影響到原本的from to
                for (int i=0;i<=(to-from)/2;i++) {
                    nfrom = from + i ;
                    nto = to - i ; // (倒數第n + 正數第n) 會是中點 y*2
                    if ((locat[nfrom].second + locat[nto].second) != mid) {
                        endb = false ;  // 中點 y 與之前不符
                        ans = "failure" ;
                        break ;
                    }
                }
                from = to = idx ; // from = idx ; from = to ;
            }
        }
        cout << ans ;
    }
    return 0 ;
}
