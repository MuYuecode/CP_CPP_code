// linear search

#include<bits/stdc++.h>
using namespace std ;

int a[100005], b[100005] ;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int m, n, k, i ;
    cin >> m >> n >> k ;
    for (i=0;i<m;i++) cin >> a[i] ;
    for (i=0;i<n;i++) cin >> b[i] ;
    sort(a, a+m) ;
    sort(b, b+n) ;
    int j = n-1 ;
    int ans = 0 ;
    for (i=0;i<m;i++) {
        while (j>0 && b[j]>k-a[i]) j-- ;
        if (a[i]+b[j]==k) ans ++ ;
    }
    cout << ans << "\n" ;
    return 0 ;
}

// set
#include<bits/stdc++.h>
using namespace std ;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int m, n, k, i, t ;
    cin >> m >> n >> k ;
    set<int> S ;
    for (i=0;i<m;i++){
        cin >> t ;
        S.insert(t) ;
    }
    int ans =0 ;
    for (i=0;i<n;i++){
        cin >> t ;
        if (S.find(k-t) != S.end())
            ans++ ;
    }
    cout << ans << "\n" ;
    return 0 ;
}
