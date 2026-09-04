#include <iostream>

using namespace std;

void EvenCheck(int x) {
	if (x % 2 == 0) cout << "Even\n";
	else cout << "odd\n";
}
	
int main() {
	int y;
	cin >> y;
	EvenCheck(y);
}
