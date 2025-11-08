#include<bits/stdc++.h>
using namespace std ;

int cost[100005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> cost[i] ;

    for (int i=2;i<n;i++)
        cost[i] += min(cost[i-1], cost[i-2]) ;

    cout << cost[n-1] << '\n' ;

    return 0 ;
}
