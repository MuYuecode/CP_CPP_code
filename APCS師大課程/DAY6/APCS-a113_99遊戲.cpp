#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

struct Player {
    char name ;
    queue<string> card ;
};

int main() {
    speed
    Player p[4] ;
    string s ;

    for (int i=0;i<4;i++) {
        cin >> p[i].name ;
        for (int j=0;j<13;j++) {
            cin >> s ;
            p[i].card.push(s) ;
        }
    }

    int sum = 0, now = 0, dx = 1 ;
    while (true) {
        s = p[now].card.front() ;
        p[now].card.pop() ;
        if (s == "A")
            sum = 0 ;
        else if (s == "4")
            dx *= -1 ;
        else if (s == "5") ;
        else if (s == "J") ;
        else if (s == "10")
            (sum+10)>99 ? sum -= 10 : sum += 10 ;
        else if (s == "Q")
            (sum+20)>99 ? sum -= 20 : sum += 20 ;
        else if (s == "K")
            sum = 99 ;
        else sum += s[0] - '0' ;

        if (sum > 99 || p[now].card.empty()) break ;
        now = (now+dx+4) % 4 ;
    }
    cout << p[now].name << '\n' ;
    if (sum > 99) cout << p[now].card.size() ;
    else cout << sum ;
    return 0 ;
}
