#include<bits/stdc++.h>
using namespace std ;

int seq[200005] ;
deque<int> max_q, min_q ;

void put_max(int i) {
    // 把範圍內前方低於 seq[i] 的去除(前到後遞減)
    while (!max_q.empty() && seq[max_q.back()] <= seq[i])
        max_q.pop_back() ;
    max_q.push_back(i) ;
}

void put_min(int i) {
    // 把範圍內前方低於 seq[i] 的去除(前到後遞增)
    while (!min_q.empty() && seq[min_q.back()] >= seq[i])
        min_q.pop_back() ;
    min_q.push_back(i) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, l, max_diff = 0 ;

    cin >> n >> l ;

    for (int i=0;i<n;i++)
        cin >> seq[i] ;

    put_max(0), put_min(0) ; // 把起點放入兩端

    for (int i=1;i<n;i++) {
        if (max_q.front() <= (i-l)) // 元素超出範圍
            max_q.pop_front() ;
        put_max(i) ; // 新增元素

        if (min_q.front() <= (i-l)) // 元素超出範圍
            min_q.pop_front() ;
        put_min(i) ; // 新增元素

        int diff = seq[max_q.front()] - seq[min_q.front()] ; // 計算此區間區段差
        max_diff = max(max_diff, diff) ; // 更新
    }

    cout << max_diff << '\n' ;

    return 0 ;
}
