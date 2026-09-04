#include <iostream>

using namespace std;

int main (){
    long int n,x,y,z;
    cin >> n;

    x = n / 365;
    y = (n % 365) / 30;
    z = (n % 365) % 30;

    cout << x << " years\n" << y << " months\n" << z << " days\n";
}