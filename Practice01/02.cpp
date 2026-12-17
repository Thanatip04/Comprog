#include <iostream>
using namespace std;
string cleanText(string s){
    int L = s.size();
    int i = 0 ;
    string ans = "" ;
    while(i < L){
        if( s[i] >= 'A' && s[i] <= 'Z'){
            ans += (s[i]+32) ;
        }
        else if(s[i] >= 'a' && s[i] <= 'z'){
            ans += s[i] ;
        }
        i++ ;
    }
    if(ans == ""){
        return "EMPTY" ;
    }
    return ans;
}
int main(){
    string text ;
    cin >> text ;
    cout << cleanText(text) ;
}