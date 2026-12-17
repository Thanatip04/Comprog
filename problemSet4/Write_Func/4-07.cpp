#include <iostream>
#include <cmath>
using namespace std;

double findY (double x){
    double Y = sin(x*x*x) / log( (2*x+1)/(x*x) ) ;
    return Y ;
}
int main(){
    double  x ;
    cout << "Enter X : " ;
    cin >> x;
    cout <<"Y = "<< findY(x) ;
}