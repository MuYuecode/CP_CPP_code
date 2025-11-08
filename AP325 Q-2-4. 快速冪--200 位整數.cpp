#include<bits/stdc++.h>
using namespace std ;

typedef long long ll ;
//例如 x=123, p=5，x 可以看成
//(1*10+2)*10+3，所以 x 除以 p 的餘數也就等於
//((((1*10%p+2)%p)*10)%p+3)%p。

ll exp(ll x, ll y, ll p) {
    if (y==0) return 1 ;
    // if y is odd
    if (y & 1) return (exp(x, y-1, p)*x)%p ;
    // y is even
    ll t = exp(x, y/2, p) ;
    return (t*t)%p ;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0) ;
    string number ;
    ll y, p ;
    cin >> number >> y >> p ;
//    cout << number[0] << " " ;
    int tmp=(int)number[0]-48 ;
//    cout << tmp ;
    int ans=(tmp)*10%p ;
    for (int i=1;i<number.length()-1;i++){
        tmp = (int)number[i]-48 ;
//        cout << tmp ;
        ans = (((ans + tmp)%p)*10)%p ;
    }
    tmp = (int)number[number.length()-1]-48 ;
    ans = (ans + tmp)%p ;
    ans = exp(ans,y,p) ;
    cout << ans ;
    return 0 ;
}
