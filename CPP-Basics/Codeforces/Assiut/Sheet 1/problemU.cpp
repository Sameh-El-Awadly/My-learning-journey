#include <iostream>

using namespace std;

int main () {
    float n;
    cin >> n;

    if (n / ((int)n) != 1) cout << "float " << (int) n << " " << n - (int) n << endl;
    else cout << "int " << (int) n << endl;
}