#include <iostream>

using namespace std;

int main () {
	char x;
	cin >> x;

	if (x >= 'A' && x <= 'Z') cout << (char)(x + ('a' - 'A')) << endl;
	if (x >= 'a' && x <= 'z') cout << (char)(x - ('a' - 'A')) << endl;
}
