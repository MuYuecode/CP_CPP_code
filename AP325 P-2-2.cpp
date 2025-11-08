#include<bits/stdc++.h>
using namespace std ;
typedef long long ll;
#define N 100010
ll repla[N] ;
ll ori[N] ;

int distinct(ll from[], ll to[], ll n){
    if (n<1) return 0 ;
    vector<int> v(from, from+n) ;
    sort(v.begin(), v.end());
    to[0] = v[0] ;
    int num=1;
    for (int i=1; i<n; i++){
        if (v[i]!=v[i-1])
            to[num++] = v[i] ;
    }
    return num ;
}

int main(){
    ll n, k;
    cin >> n ;
    for (int i=0;i<n;i++) cin >> ori[i] ;
    k = distinct(ori,repla,n) ;

    for (int i=0;i<n;i++){
        ori[i] = lower_bound(repla,repla+k,ori[i]) - repla ;
    }
    for (int i=0;i<n-1;i++) cout << ori[i] << " " ;
    cout << ori[n-1] << "\n" ;
    return 0 ;
}
