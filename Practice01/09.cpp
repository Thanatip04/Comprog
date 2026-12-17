#include <iostream>
using namespace std;

int turnLeft(string A , string B){
    string direc[] = {"North" , "West" , "South" , "East"} ; 
    int a = 0 , b = 0 , i = 0 ;
    while(i < 4){
        if(A == direc[i]) a = i ;
        if(B == direc[i]) b = i ;
        i++ ;
    }
    return ( b - a + 4 ) % 4 ;
    
}
int main(){
    string A , B ;
    cin >> A >> B;
    cout << turnLeft( A , B) ;
    return 0 ;
}