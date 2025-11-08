#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s ;
    while(getline(cin, s)) {
        int ans = 0, len = s.length() ;

        for(int i=1;i<len;i++)
            if((!isalpha(s[i])) && isalpha(s[i-1]))
                ans++ ;

        if(isalpha(s[len - 1]))
          ans++;

        cout << ans << "\n";
    }
    return 0 ;
}
