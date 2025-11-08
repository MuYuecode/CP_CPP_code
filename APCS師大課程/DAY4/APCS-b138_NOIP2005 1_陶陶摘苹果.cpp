#include<bits/stdc++.h>
#define speed ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

int main() {
    speed ;
    int high[10] = {0}, tall, ans = 0 ;
    for (int i=0;i<10;i++) cin >> high[i] ;
    cin >> tall ;
    tall += 30 ;
    for (int i=0;i<10;i++)
        if (tall >= high[i]) ans++ ;
    cout << ans ;
    return 0 ;
}
