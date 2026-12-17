#include <iostream>
using namespace std;

float findKineticEnergy (float m,float v){
    float ans = 0.5*m*v*v ;
    return ans ;
}
int main(){
    float m,v ;
    cout << "Enter M and V : " ;
    cin >> m >> v ;
    cout <<"E = "<< findKineticEnergy(m,v) ;
}