#include<iostream>
using namespace std;
int main() {
	int A, B;
	cin >> A >> B ;
	int res1 = A * (B % 10);
	int res2 = A * int((B % 100) / 10);
	int res3 = A * int(B / 100);
	int res4 = A * B;

	cout << res1 << endl << res2 << endl << res3 << endl << res4;


	return 0;
}