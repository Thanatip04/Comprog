#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter n:" ;
    cin >> n ;
    int ans = 1 , i=n;
    while (i>=1)
    {
        ans = ans*i;
        i=i-1;
    }
    cout << n << "! = " << ans ;
    return 0;

}