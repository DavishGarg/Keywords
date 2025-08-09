#include <bits/stdc++.h>
using namespace std;
inline int getmax(int& a , int& b){
    return (a > b) ? a : b ;
}

int main() {
    int a = 1 , b = 2;
    int ans;
    ans = getmax(a,b);
    cout << ans << endl;

    a = a + 4;
    b = b + 1;
    ans = getmax(a,b);
    cout << ans << endl;


}