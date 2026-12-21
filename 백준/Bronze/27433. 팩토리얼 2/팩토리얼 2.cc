#include<iostream>
using namespace std;
long long int getFactorial(long long int);

long long int getFactorial(long long int N) {
	if (N == 0)
		return 1;
	else
		return N * getFactorial(N - 1);
}

int main() {
	long long int N;
	cin >> N;
	cout << getFactorial(N);
	return 0;
}
