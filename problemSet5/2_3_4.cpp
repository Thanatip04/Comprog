#include <iostream>
#include <string>
using namespace std;
int main(){
    int A[6] = { 9, -7, 3, 4, -2, 4} ;
    int i = 0;
    cout <<"3 = " ;
    while (i < 6)
    {
        cout << A[i] << " " ;
        i++;
    }
    i = 0;
    cout <<"\n4 = " ;
    while (i < 6)
    {
        if(A[i] > 0){
             cout << A[i] << " " ;
        }
        i++;
    }
    return 0;
    
}