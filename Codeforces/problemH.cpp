#include <iostream>

using namespace std;

int main (){
    long long A,B;
    
    cin >> A >> B;

    long double x = A % B;

    cout << "floor " << A << " / " << B << " = " << (A / B) << endl;

    if (A % B == 0)
    {
        cout << "ceil " << A << " / " << B << " = " << (A / B) << endl;
    }
    else{
        cout << "ceil " << A << " / " << B << " = " << (A / B) + 1 << endl;
    }
    
    if ( x  >= 0.5 * B){
        cout << "round " << A << " / " << B << " = " << (A / B)+1 << endl;
    }
    else {
        cout << "round " << A << " / " << B << " = " << (A / B) << endl;
    }
}