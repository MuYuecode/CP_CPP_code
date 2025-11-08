#include<bits/stdc++.h>
using namespace std ;

typedef long long ll ;
int main(){
    ios::sync_with_stdio(false) ;
    cin.tie(0) ;
    int n ;
    string now, check ;
    cin >> n ;
    vector<pair<string,int>> names(n) ;
    for (int i=0;i<n;i++){
        cin >> now ;
        names[i] = make_pair(now, 0);
    }
    for (int i=0;i<n;i++){
        now = names[i].first ;
//        cout << "The round: " << i+1 << ": " << now << "\n" ;
        for (int j=i+1;j<n;j++){
//            cout << j << " " ;
            if (i==j)
                continue ;
            check = names[j].first ;
            ll sizes = min(check.size(),now.size()) ;
            for (int k=0;k<sizes;k++){
                if (check[k]==now[k]) {
                    names[i].second ++ ;
                    names[j].second ++ ;
                }
                else break ;
            }
        }
        if (i!=n-1) cout << names[i].second << "\n" ;
        else cout << names[i].second ;
    }
    return 0 ;
}
