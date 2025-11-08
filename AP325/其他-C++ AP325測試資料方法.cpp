#include<bits/stdc++.h>
using namespace std ;

int main() {
    // 從測試資料中讀取、後面就用螢幕輸出跟給定輸出對比

    freopen("檔案名(包含附檔名)","r",stdin) ; // 從 檔案 中輸入資料

    // code here

    // 再來是測試執行時間
    clock_t t1, t2 ;

    t1 = clock() ;

    // code here

    t2 = clock() ;

    cout <<  (float)(t2-t1) / CLOCKS_PER_SEC ;

    return 0 ;
}
