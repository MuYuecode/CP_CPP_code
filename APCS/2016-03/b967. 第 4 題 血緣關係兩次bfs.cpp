#include<bits/stdc++.h>
using namespace std ;

#define N 100010
typedef long long ll ;
typedef pair<ll,ll> p ;
bool gone[N] ;
int main(){
    ll n ;
    ll a, b, now, ends;
    p tmp ;
    while (cin >> n){
        vector<ll> tree[n] ;
        memset(gone,true,n) ;
        for (int i=0;i<n-1;i++){
            cin >> a >> b ;
            tree[a].push_back(b) ;
            tree[b].push_back(a) ;
        }
        queue<ll> run ;
        run.push(0) ;
        while (!run.empty()) {
            now = run.front() ;
            run.pop() ;
            gone[now] = false ;
            ends = now ;
            for (auto s:tree[now]){
                if (gone[s]){
                    run.push(s) ;
                }
            }
        }
        memset(gone,true,n) ;
        ll ans=0, longs, a;
        queue<p> run2 ;
        run2.push(make_pair(ends,ans)) ;
        while (!run2.empty()) {
            tmp = run2.front() ;
            run2.pop() ;
            now = tmp.first ;
            longs = tmp.second ;
            gone[now] = false ;
            ans = longs ;
            for (auto s:tree[now]){
                if (gone[s]){
                    run2.push(make_pair(s,longs+1)) ;
                }
            }
        }
        cout << ans << "\n" ;
    }
    return 0 ;
}
