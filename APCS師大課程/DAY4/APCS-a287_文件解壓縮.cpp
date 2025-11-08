#include<bits/stdc++.h>
using namespace std ;

vector <string> lst ;
string line, word = "" ;
int idx = 0 ;

void output() {
    if (idx > 0) {
        word = lst[idx-1] ;
        lst.erase(find(lst.begin(), lst.end(), word)) ;
        idx = 0 ;
    }
    if (word != "") {
        cout << word ;
        lst.insert(lst.begin(), word) ;
        word = "" ;
    }
}


int main() {
    while (getline(cin, line) && (line != "0")) {
        for (int i=0; i<line.size();i++) {
            if (isalpha(line[i])) word += line[i] ;
            else if (isdigit(line[i])) idx  = idx*10 + (line[i]-'0') ;
            else {
                output() ;
                cout << line[i] ;
            }
        }
        output() ;
        cout << '\n' ;
    }
    return 0 ;
}
