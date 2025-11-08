#include<bits/stdc++.h>
using namespace std ;

struct N2L {   // number to location ;
    int r, c ;
} ;

int main() {
    int n, nums[26]={0}, rcnt[5]={0}, ccnt[5]={0}, md=0, sd=0 ;
    N2L n2l[26] ;
    for (int i=0;i<5;i++) {
        for (int j=0;j<5;j++) {
            cin >> n ;
            n2l[n].r = i ;
            n2l[n].c = j ;
        }
    }

    while (cin >> n && n > 0) {
        int r = n2l[n].r, c = n2l[n].c ;
        rcnt[r]++ ;
        ccnt[c]++ ;
        if (r==c)       md++ ; // 主對角線(左上右下)有號碼
        if ((r+c) == 4) sd++ ; // 次對角線(右上左下)有號碼
        nums[n] = -1 ; // n已被選取
    }

    int maxi = 0 ;
    for (int i=1;i<26;i++) {
        if (nums[i] == -1) continue ; // i已被選取
        int r = n2l[i].r, c = n2l[i].c ;
        for (int j=0;j<5;j++)
            nums[i] += (((rcnt[j] + (j == r)) == 5) + ((ccnt[j] + (j == c)) == 5)) ;
        nums[i] += ((md + (r == c)) == 5) + ((sd + ((r + c) == 4)) == 5) ;
        maxi = max(maxi, nums[i]) ;
    }

    for (int i=1;i<26;i++) {
        if (nums[i] == maxi) {
            cout << i ;
            break ;
        }
    }
    return 0 ;
}
