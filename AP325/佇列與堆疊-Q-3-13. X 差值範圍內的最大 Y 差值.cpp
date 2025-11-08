#include<bits/stdc++.h>
using namespace std ;
#define FF first
#define SS second

pair<int, int> seq[200010] ;
deque<int> max_q, min_q ;

void put_max(int i) {
    // 把範圍內前方低於 seq[i] 的去除(前到後遞減)
    while (!max_q.empty() && seq[max_q.back()].SS <= seq[i].SS)
        max_q.pop_back() ;
    max_q.push_back(i) ;
}

void put_min(int i) {
    // 把範圍內前方低於 seq[i] 的去除(前到後遞增)
    while (!min_q.empty() && seq[min_q.back()].SS >= seq[i].SS)
        min_q.pop_back() ;
    min_q.push_back(i) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, l ;
    cin >> n >> l ;

    for (int i=0;i<n;i++)
        cin >> seq[i].FF ;

    for (int i=0;i<n;i++)
        cin >> seq[i].SS ;

    sort(seq, seq+n) ;

//    for (int i=0;i<n;i++)
//        cout << '(' << seq[i].FF << ',' << seq[i].SS << ')' << '\n' ;

    put_max(0), put_min(0) ; // 把起點放入兩端

    int ans = 0 ;

    for (int ri=1;ri<n;ri++) { // ri => right
//        cout << seq[ri].FF << ' ' << seq[max_q.front()].FF << ' ' << seq[min_q.front()].FF << '\n' ;
        while(!max_q.empty() && (seq[ri].FF-seq[max_q.front()].FF) > l) // 元素超出範圍
            max_q.pop_front() ;
        put_max(ri) ; // 新增元素

        while (!min_q.empty() && (seq[ri].FF-seq[min_q.front()].FF) > l) // 元素超出範圍
            min_q.pop_front() ;
        put_min(ri) ; // 新增元素

        int diff = abs(seq[max_q.front()].SS - seq[min_q.front()].SS) ; // 計算此區間區段差

//        cout << "\nmax le min le，ri diff:\n" ;
//        if (!max_q.empty())
//            cout << max_q.front() << ' ' ;
//        if (!min_q.empty())
//            cout << min_q.front() << ',' ;
//
//        cout << diff << '\n' ;

        ans = max(ans, diff) ; // 更新
    }

    cout << ans << '\n' ;

    return 0 ;
}
