#include <iostream>

using namespace std;

int main () {
	int x,y,t,min,max;
	cin >> t;
	cin >> x >> y;
	
	for (int i = 0; i < t; i++){
		if (x > y){
			min = y;
			max = x;
		} 
		else if (y > x){
			min = x;
			max = y;
		}
		else min = max = x;

		cout << min << " " << max << endl;
	}

}
