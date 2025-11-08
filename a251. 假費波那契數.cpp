#include<bits/stdc++.h>
using namespace std ;

int S[105] ;

//int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
//
//    int t, n ;
//    cin >> t ;
//    while (t--) { // t 筆測資
//        vector<int> s(25, 0) ;
//        cin >> n ;
//        cin >> s[0] >> s[1] >> s[2] >> s[3] ; // 輸入數值
//
//        for (int i=4;i<=n;i++)
//            s[i] = s[i-4] + s[i-1] ;   // 計算到 n 項
//
//        sort(s.begin(),s.begin()+n) ; // 排序求中位數
//        cout << s[(n+1)/2-1] << '\n' ;
//    }
//
//    return 0 ;
//}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t, n ;
    cin >> t ;
    while (t--) {
        cin >> n ;
        cin >> S[0] >> S[1] >> S[2] >> S[3] ; // 輸入數值

        if (n >= 13) {
            for (int i=4;i<=((n+1)/2-1);i++)
                S[i] = (S[i-4] + S[i-1]) ;   // 計算到 n 項
            cout << S[(n+1)/2-1] << '\n' ;
        }
        else {
            for (int i=4;i<=n;i++)
                S[i] = S[i-4] + S[i-1] ;   // 計算到 n 項

            sort(S,S+n) ; // 排序求中位數
            cout << S[(n+1)/2-1] << '\n' ;
        }
    }
    return 0 ;
}
