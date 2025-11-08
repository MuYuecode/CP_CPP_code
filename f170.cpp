#include<bits/stdc++.h>
using namespace std ;
#define N 1010
typedef long long ll;

ll maps[N][N] ;
int movement[4][2] = {{1,0},{0,1},{-1,0},{0,-1}} ;
queue<pair<int,int>> q ;
int main(){
    int x, y, n ;
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> x >> y;
    for (int i=0;i<n;i++)
        for (int j=0;j<n;j++)
            cin >> maps[i][j] ;
    q.push({x,y}) ;
    while(!q.empty()){
        int now_x, now_y, now_num ;
        pair<int,int> tmp ;
        tmp = q.front() ;
        q.pop();
        now_x = tmp.first ;
        now_y = tmp.second ;
        now_num = maps[now_x][now_y] ;
        maps[now_x][now_y] = -1 ; // gone
        for (int i=0;i<4;i++){
            int will_x, will_y ;
            will_x = now_x + movement[i][0] ;
            will_y = now_y + movement[i][1] ;
            // if x y in maps range
            if ((will_x < n) && (will_x > 0) && (will_y < n) && (will_y > 0)){
                if ((maps[will_x][will_y] != -1) && (abs(maps[will_x][will_y]-now_num) <= 2)){
                    q.push({will_x, will_y}) ;
                }
            }
        }

    }
    ll ans = 0;
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
        	cout << maps[i][j] << " ";
            if (maps[i][j] == -1)
                ans++ ;
        }
    	cout << "\n" ;
    }
    cout << ans ;
    return 0 ;
}
