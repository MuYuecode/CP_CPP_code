#include<bits/stdc++.h>
using namespace std ;

// multiset 概念上也能做到相似的功能，但速度較慢

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int a[10] = {1,4,1,3,8,5,4,9,8,7}, n = 10 ;

    for (int i=0;i<n;i++)
        cout << a[i] << ' ' ;
    cout << "\nInteratvely insert and report max\n" ;

    priority_queue<int> pq ;

    for (int i=0;i<n;i++) {
        pq.push(a[i]) ;
        cout << pq.top() << ' ' ;
    }
    cout << '\n' ;

    int sum = 0 ;
    while (!pq.empty()) {
        sum += pq.top() ;
        pq.pop() ;
    }

    cout << "Delete all and sum = " << sum << '\n' ;

    priority_queue<pair<int, int>> pq2 ;

    for (int i=n-1;i>=0;i--) {
        pq2.push({-a[i], i}) ;
        cout << "a[" << i << "] = " << -a[i] << '\n' ;
    }

    cout << '\n' ;

    return 0 ;
}
