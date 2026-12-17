#include <iostream>
using namespace std;

int main() {
    int age, price;
    cin >> age ;
    if(age <=5 ){
        price = 0 ;
    }
    else if(age <= 12){
        price = 50 ;
    }
    else if(age >= 60){
        price = 60 ;
    }
    else{
        price = 100 ;
    }
    cout << "Price = " << price ;
    return 0;
}
