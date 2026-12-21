#include<iostream>
using namespace std;
int main() {
	int test_case, A, B;
	cin >> test_case;
	for (int loop = 1; loop <= test_case; loop++) {
		cin >> A >> B;
		cout << "Case #" << loop << ": " << A << " + " << B << " = " << A + B << endl;
	}
	return 0;
}