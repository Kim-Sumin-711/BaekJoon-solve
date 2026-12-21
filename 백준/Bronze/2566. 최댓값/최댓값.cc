#include<iostream>
using namespace std;
int main() {
	int max_row=0, max_col=0, max=0, target=0;
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			cin >> target;
			if (target > max) {
				max = target;
				max_row = i;
				max_col = j;
			}
		}
	}
	cout << max << "\n" << max_row+1 << " " << max_col+1;
	return 0;
}