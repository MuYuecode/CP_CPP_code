#include<bits/stdc++.h>
#define speed ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

int base[4] = {0,0,0,0} ;
int tmp[4] = {0,0,0,0} ;
void ob() {
    tmp[0]++ ;
    for (int i=0;i<3;i++) {
        if (base[i] == 1) {
            base[i]-- ;
            tmp[i+1]++ ;
        }
        else continue ;
    }
    for (int i=0;i<4;i++) {
        base[i] += tmp[i] ;
        tmp[i] = 0 ;
    }
}

void tb() {
    for (int i=0;i<3;i++) {
        if (base[i] == 1) {
            base[i]-- ;
            base[3]++ ;
        }
    }
    base[2] = 1 ;
}

void hr() {
    base[3]++ ;
    for (int i=0;i<3;i++) {
        if (base[i] == 1) {
            base[i]-- ;
            base[3]++ ;
        }
    }
}

int main() {
    speed ;
    int num[9] = {0} ;
    string plays[47] ;
    for (int i=0;i<9;i++) {
        cin >> num[i] ;
        for (int j=0;j<num[i];j++) cin >> plays[j*9+i] ;
    }
    int out, times = 0, idx = 0 ;
    cin >> out ;
    while (times < out) {
        string now = plays[idx] ;
        if (now == "1B") {
            ob() ;
        }
        else if (now == "2B") {
            ob() ;
            ob() ;
            base[0]-- ;
        }
        else if (now == "3B") {
            tb() ;
        }
        else if (now == "HR") {
            hr() ;
        }
        else {
            times++ ;
            if (times % 3 == 0) {
                for (int i=0;i<3;i++)
                    base[i] = 0 ;
            }
        }
        idx++ ;
//        cout << now << ": " << base[0] << base[1] << base[2] << base[3] << '\n' ;
    }

    cout << '\n' << base[3] ;
    return 0 ;
}
