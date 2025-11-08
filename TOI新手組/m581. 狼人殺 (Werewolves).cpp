#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, x ;
    cin >> n ;
    vector<int> man(n+1) ; // 每個人的職業

    for (int i=1;i<=n;i++) // 輸入職業
        cin >> man[i] ;

    while (cin >> x && x != 0) { // 淘汰人
        if (man[x] == -2) { // 已經被淘汰了
            cout << "Wrong" ;
            return 0 ;
        }
        man[x] = -2 ; // 淘汰
        cin >> x ;
    }

    for (int i=1;i<=n;i++) {
        if (man[i] == -1) { // 狼人贏
            cout << "Werewolves" ;
            return 0 ;
        }
    }
    cout << "Townsfolk" ; // 狼人輸

    return 0 ;
}
