#include<iostream>
using namespace std;
int find_long_cnt(int);

int find_long_cnt(int N) {
	for (int long_cnt = 1; long_cnt < 251; long_cnt++)
		if (N <= 4*long_cnt)
			return long_cnt;
}

int main() {
	int N;
	cin >> N;
	for (int i = 0; i < find_long_cnt(N); i++)
		cout << "long ";
	cout << "int";
	return 0;
}