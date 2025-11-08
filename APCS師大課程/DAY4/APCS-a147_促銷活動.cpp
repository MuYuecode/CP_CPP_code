#include <iostream>
using namespace std;

void discount(double v1, double *v2) {
    if (v1 == *v2)
        *v2 *= 0.5 ;
}

//void discount2(double v1, double &v2) {
//    if (v1 == v2)
//        v2 *= 0.5 ;
//}

int main(){
    double p1, p2 ;
    cout << "Original price:" << '\n' ;
    cin >> p1 >> p2 ;

    discount(p1, &p2) ;
//    discount2(p1, p2) ;

    cout << "Price after discount:" << '\n' ;
    cout << p1 << " " << p2 << '\n' ;

    return 0;
}
