#include<iostream>
using namespace std;
int sol(int);

int sol(int n) {
	int sum = 0;
	for (int i = 1; i <= n; i++)
		sum += i;
	return sum;
}
int main() {
	int n;
	cin >> n;
	cout << sol(n);
	return 0;
}