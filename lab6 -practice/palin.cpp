#include <iostream> 
#include <string>
using namespace std;

string Rev(string text){
    string w = "" ;
    int i=0 , L = text.size() ;
    while(i<L){
        w += text[L-1-i];
        i++;
    }
    return w ;
}
string ToUpper(string text){
    int i=0 , L = text.size() ;
    while(i<L){
        if(text[i] >= 'a' && text[i] <= 'z'){
            text[i] -= 32 ;
        } 
        i++;
    }
    return text ;
}

int main(){
    string text;
    cout << "Input text : " ;
    cin >> text ;
    cout << "Reverse text : " << Rev(text) << endl ;

    string T_Up = ToUpper(text) ;
    string T_Rev = Rev(T_Up) ;

    // cout << T_Up ;
    if(T_Up == T_Rev ){
        cout << "Is Palindrome : Yes " ;
    }else{
        cout << "Is Palindrome : No " ;
    }
    return 0 ;
    
}