#include<bits/stdc++.h>
#define speed ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

// 對於每個答案可能都跑跑看
int main() {
	int t, near, no1, no2, x1, y1, x2, y2, dx[4] = { 0, -1, 1, 0 }, dy[4] = { -1, 0, 0, 1 } ;
	string matrix[3] = { "123", "456", "789" } ;
	speed ;
	bool have, can ;
	cin >> t ;

	while (t--) {
		cin >> near >> no1 >> no2 ;
		have = false ;

		for (int i=0;i<4;i++) { // 找已經確定有接觸的答案可能
			x1 = (near-1) % 3 + dx[i] ;
			y1 = (near-1) / 3 + dy[i] ;
			if (x1 < 0 || x1 >= 3 || y1 < 0 || y1 >= 3)
				continue ;
			can = true ;
			for (int j=0;j<4;j++) {
				x2 = x1 + dx[j], y2 = y1 + dy[j] ;
				if (x2 < 0 || x2 >= 3 || y2 < 0 || y2 >= 3)
					continue ;
				if (matrix[y2][x2] - '0' == no1 || matrix[y2][x2] - '0' == no2) {
					can = false ;
					break ;
				}
			}
			if (can) {
				cout << matrix[y1][x1] << ' ' ;
				have = true ;
			}
		}
		if (!have)
			cout << "Empty" ;
		cout << '\n' ;
	}
	return 0 ;
}
