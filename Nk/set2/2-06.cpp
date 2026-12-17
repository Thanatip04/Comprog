#include <iostream>
using namespace std;

int main() {
    int x, y, a, b, r, gcd, lcm;
    // เขียนโค้ดตาม flowchart
    cin >> x >> y ;
    a = x ;
    b = y ;
    while(b != 0){
        r = a%b ;
        a = b ;
        b = r ;
    }
    gcd = a ;
    lcm = x * y / gcd ;
    cout << "GCD = " << gcd <<endl ; 
    cout << "LCM = " << lcm <<endl ; 
    if(gcd == 1){
        cout << "Coprime" ;
    }

    return 0;
}
