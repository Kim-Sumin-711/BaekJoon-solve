#include<iostream>
#include<cmath>
using namespace std;
int main() {
	int one, two, three;
	cin >> one >> two >> three;
	if (one == two && two == three)
		cout << 10000 + one * 1000;
	else if (one == two || one == three)
		cout << 1000 + one * 100;
	else if (two == three)
		cout << 1000 + two * 100;
	else {
		int tmp;
		tmp = max(one, two);
		cout << 100 * max(tmp, three);
	}
		
	return 0;
}