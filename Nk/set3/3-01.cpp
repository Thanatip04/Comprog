#include <iostream>
#include <string>
using namespace std;

int main() {
    int units, bill;
    cin >> units ;
    if(units <= 100){
        bill = units *3 ;
    }else{
        bill = 100 * 3 + (units - 100) * 5 ;
    }
    cout << "Bill = " << bill ;

    return 0;
}
