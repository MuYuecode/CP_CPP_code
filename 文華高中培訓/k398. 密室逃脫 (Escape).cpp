#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

	int R, C;
	cin >> R >> C ;
	int dir[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}} ;
	char mat[101][101] = {} ;
	memset(mat, '.', sizeof(mat)) ;
	string str ;
	cin >> str ;
	int x = 0, y = 0, d = 0 ;
	mat[x][y] = '*' ;
	for(int i=0;i<str.size();i++) {
		int cnt = str[i] - '0' ;
		for(int j=0; j<cnt; j++) {
			x += dir[d][0] ;
			y += dir[d][1] ;
			if(x < 0 || x >= R) {
				x -= dir[d][0] ;
			}
			if(y < 0 || y >= C) {
				y -= dir[d][1] ;
			}
			mat[x][y] = '*' ;
		}
		d = (d + 1) % 4 ;
	}
	for(int i=0; i<R; i++) {
		for(int j=0; j<C; j++) {
			cout << mat[i][j] ;
		}
		cout << '\n' ;
	}
 }
