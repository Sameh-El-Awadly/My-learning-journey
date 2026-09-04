#include <iostream>

using namespace std;

int main () {
	int a,b,c,larg,small;
	cin >> a >> b >> c;

	if ((a >= b) && (a >= c)) {
		larg = a;
		if (b >= c) small = b;
		else small = c;
	}
	else if ((b >= a) && (b >= c)) {
		larg = b;
		if (a >= c) small = a;
		else small = c;
	}
	else if ((c >= a) && (c >= b)) {
		larg = c;
		if (a >= b) small = a;
		else small = b;
	}
	
	cout << larg + small << endl;
}
