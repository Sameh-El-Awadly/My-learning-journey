#include <iostream>
#include <cmath>

using namespace std;

int main () {
    long long a, b, c, d;
    cin >> a >> b >> c >> d;

    double apb = b * log(a);
    double cpd = d * log(c);

    if (apb > cpd) cout << "YES\n";
    else cout << "NO\n";
}