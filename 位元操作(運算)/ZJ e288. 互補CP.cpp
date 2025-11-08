#include<bits/stdc++.h>
using namespace std;
typedef long long LL ;

int cvt(char c){
    return c<='Z'?c-'A':c-'a'+26;
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0) ;

    int m, n ;
    cin >> m >> n ;
    unordered_map<LL, LL> mp ;
    for(int i=0;i<n;i++) {
        string s ;
        cin >> s ;
        LL tmp=0 ;
        for(char c:s)
            tmp |= (LL)1 << (cvt(c)) ;
        mp[tmp]++ ;
    }
    LL ans = 0, a = (LL)1 << m ;
    for (auto it=mp.begin();it!=mp.end();it++) {
        LL tmp = (a-1) ^ (it->first) ;
        if(mp.find(tmp) != mp.end())
            ans += (it->second) * mp[tmp] ;
    }

    cout << ans/2 ;
    return 0 ;
}
