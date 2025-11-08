#include<bits/stdc++.h>
using namespace std ;

int aim[10005];
int types[10005] ;
int main() {
    int n, s, f, index, now ;
    cin >> n >> s >> f ;
    for (int i=0;i<n;i++){
        cin >> aim[i] ;
        types[aim[i]] = 0;
    }
    for (int i=0;i<n;i++){
        now = aim[i] ;
        index = types[now] ;
        if ((aim[i]==f) && (index+1==s)) {
            if (index%2) {
                aim[i] = -1 ;
            }
            index = i ;
            break ;
        }
        if (index%2) {
            aim[i] = -1 ;
        }
        types[now]++ ;
    }
    int ans=0 ;
    for (int i=0;i<=index;i++){
        if (aim[i]==-1) {
            continue ;
        }
        ans++ ;
    }
    cout << ans ;
    return 0;
}
