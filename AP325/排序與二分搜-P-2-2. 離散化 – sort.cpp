#include<bits/stdc++.h>
using namespace std ;

int A[100010] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, idx = 0 ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    vector<int> v(A, A+n) ;

    sort(A, A+n) ;
    A[n] = A[n-1] + 1 ;

    map<int,int> mp ;

    for (int i=1;i<=n;i++)
        if (A[i] != A[i-1])
            mp.insert({A[i-1], idx++}) ;

    for (int i=0;i<n;i++)
        cout << mp[v[i]] << ' ' ;
    cout << '\n' ;

    return 0 ;
}
