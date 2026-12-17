#include <iostream>
using namespace std;
int sumDigits(string s){
    int i = 0 ;
    int L = s.size() ;
    int sum = 0 ;
    while ( i < L )
    {
        if(s[i] >= '0' && s[i] <= '9'){
            sum = sum + (s[i]-'0') ;
        }
        i++ ;
    }
    return sum ;
}
int main(){
    string S ;
    cin >> S ;
    cout << sumDigits( S ) ;
    // char c = '2' ;
    // cout <<int(c) ;
    return 0 ;
}