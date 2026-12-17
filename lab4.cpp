#include <iostream>
#include <cmath>
using namespace std;

double complexFormula(double x){
    double y = sin((2*M_PI)/(3*pow(x,4)+1)) ;
    double z = (pow(2,(2*x)+1))*sqrt((x*x)+1);
    return y+z ;
}

double findDistance(double u ,double a , double t){
    double s = (u*t) + (0.5*a*t*t);
    return s;
}

void printString1(string s, int N){

   int count = 0;

   while(count < N){
         cout << s;
         count++;
   }

}

void printString2(string s1, string s2, int N){
   int count = 0;
   while(count < N){
         if(count%2 == 0){
               cout << s1;
         }else{
               cout << s2;
         }
         count++;
   }
}
int main(){
   
    // --- 007 ---
    // int count = 0;
	// while(count < 4){
	//     printString1("5",6);
	//     cout << "\n";
	// 	count++;
	// }
    // return 0;

    //--- 008 ---
    // int count = 0;
	// while(count < 7){
	//     printString2("a" , "b" , 7-count);
	//     cout << "\n";
	// 	count++;
	// }
    // return 0;

    // --- 09 --- 
    int count = 0;
	while(count < 10){
	    printString1("5" , 9-count);
	    printString2("4","3",count);
	    printString1("\n",1);  //ให้เรียกใช้ printString1() หรือ printStrin2() ในการขึ้นบรรทัดใหม่แทน cout << "\n";
		count++;
	}
    return 0;

}