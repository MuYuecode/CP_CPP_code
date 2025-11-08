#include<bits/stdc++.h>
using namespace std ;

int p[100005], n, m, sum = 0 ;

bool enough(int f) {
    int nf = f, eat = m ;
    for (int i=0;i<n;i++) {
        if (nf >= p[i])
            nf -= p[i] ;
        else {
            if (eat == 0) // 沒藥了
                return false ;
            eat-- ;
            if (f - p[i] >= 0)
                nf = f - p[i] ;
            else                // 下一個需求過大
                return false ;
        }
    }
    return true ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cin >> n >> m ;

    for (int i=0;i<n;i++) {
        cin >> p[i] ;
        sum += p[i] ;
    }

    int len = 0 ; // 用 max(p) 當起點可以避免 15~18 行
    for (int jp=sum/2;jp>0;jp/=2)
        while(jp+len<sum && !enough(jp+len))
            len += jp ;

    cout << len+1 << '\n' ;

    return 0 ;
}
