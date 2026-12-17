#include <iostream>
using namespace std;

int greatDivisor (int x){
    int i=1 , ans = 0;
    if(x==1){
        return 1;
    }
    while(i<x){
        if(x%i == 0){
            ans = i;
        }
        i++;
    }
    return ans;
}
int main(){
    int n ;
    cout << "Enter N : " ;
    cin >> n ;
    cout <<"greatDivisor("<<n<<") = "<< greatDivisor(n) ;
}