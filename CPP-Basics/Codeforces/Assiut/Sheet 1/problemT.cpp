#include <iostream>
#include <algorithm>

using namespace std;

int main () {
    long int a,b,c;
    cin >> a >> b >> c;
    long int arr[3] = {a ,b ,c};

    sort(arr, arr + 3);
    cout << arr[0] << endl << arr[1] << endl << arr[2]<< endl << endl;
    cout << a << endl << b << endl << c << endl;
}