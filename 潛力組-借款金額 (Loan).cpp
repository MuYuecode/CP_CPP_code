#include<bits/stdc++.h>
using namespace std ;
typedef long long ll ;
#define N 200010
ll re[N] ;
ll r, n ;
bool func(ll va){
    for (int i=0;i<n;i++) {
    	if (va%r) va = va + va/r - re[i] + 1;
    	else va = va + va/r - re[i];
    }
    if (va<=0) return true ;
    return false ;
}

int main(){
    ll maxnum = 0, tmp;
    cin >> n >> r ;
    for (int i=0;i<n;i++) {
        cin >> re[i] ;
        maxnum += re[i] ;
    }
    ll left = 0, right = maxnum ;
    while (left<=right){
        ll mid = (left+right)/2 ;
        if (func(mid)) left = mid + 1 ;
        else right = mid - 1 ;
    }

    cout << right ;

}
