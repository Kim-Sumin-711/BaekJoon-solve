#include<iostream>
using namespace std;
int main() {
	int test_case,A,B;
	cin >> test_case;
	for (int case_num = 1; case_num <= test_case; case_num++) {
		cin >> A >> B;
		cout << "Case #" << case_num << ": " << A + B << "\n";
	}
	return 0;
}