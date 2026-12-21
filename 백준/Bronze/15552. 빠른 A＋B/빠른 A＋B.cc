#include<iostream>
using namespace std;
int main() {
	int test_case, A, B;
	cin.tie(NULL);
	cin.sync_with_stdio(false);
	cin >> test_case;
	for (int i = 0; i < test_case; i++) {
		cin >> A >> B;
		cout << A + B << "\n";
	}
	return 0;
}