#include <iostream>

using namespace std;

int main () {
	string firperson[2];
	string secperson[2];

	cin >> firperson[0] >> firperson[1];
	cin >> secperson[0] >> secperson[1];

	if (firperson[1] == secperson[1]) cout << "ARE" << " " << "Brothers\n";
	else cout << "NOT\n";
}
