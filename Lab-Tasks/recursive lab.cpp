#include <iostream>
using namespace std;
int calculatePower(int b, int e);
int main(){
    int b, e ,result;
    cout<<" Enter a base number "<< endl;
    cin>>b;
    cout<<" Enter an exponent  number "<< endl;
    cin>>e;
    result = calculatePower( b,  e);
    cout<<" The number "<< b << " to the power " << e << " is = "<< result << endl;
    return 0;

}
int calculatePower(int b, int e){
    if ( e == 0){
        return 1;
    }
    else 
    e--;
    return b * calculatePower( b,  e);
}
