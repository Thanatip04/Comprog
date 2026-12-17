#include <iostream>
using namespace std ;

string mixText(string x,string y){
   int Lx = x.size();
   int Ly = y.size();
   if( Lx != Ly){
       return "E";
   }else{
       int i = 0;
       string z = "";
       while(i < Lx){
            z += x[i];
            z += y[i];
            i++;
       }
       return z;
   }
}

int main(){
    // === Question 6 ===
    int N;
	cout << "Enter the number of student: ";
	cin >> N;
	
	string name[N];
	int age[N];
    int i = 0 ;
    while (i < N)
    {
        cout << "Name of student " << i+1 <<" = ";
        cin >> name[i];
        cout << "Age of student " << i+1 <<" = ";
        cin >> age[i];
        i++;
    }
	
	int key;
	cout << "--------------------------------------\n";
	cout << "Enter an age to search: ";
	cin >> key;
	cout << "--------------------------------------\n";
    i = 0 ;
	while ( i < N ){
        if(key == age[i]){
            cout << name[i] <<endl;
        }
        i++ ;
    }
	cout << "--------------------------------------\n";
	

    // === question 7 ===
    // cout << mixText("AAA","BBB");
    // cout << mixText("Hello","World");
    // cout << mixText("XXXXXXX","YYY");
	return 0;
}