#include<bits/stdc++.h>
using namespace std ;
//10 5
//AJBA     => ABJ
//HCEFG    => CEFGH
//BIJDA    => ABDIJ
//EFCDHGI  => CDEFGHI
//HCEFGA   => ACEFGH

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s ;
    int m, n, i, j, complement ;

    ff = (1<<m) - 1; // bits 0~(m-1) are 1
    cin >> s
    int len=strlen(s), team=0;
    for (int j=0;j<len;j++) // 1 for existing
        team |= 1<<(s[j] - 'A'); // set bit to 1
    complement = ff - team; // int of the complement
    return 0;
}
