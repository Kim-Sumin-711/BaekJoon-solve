#include<iostream>
using namespace std;
int main() {
	int H, M, C;
	cin >> H >> M >> C;
	if (M + C < 60)    cout << H << " " << M + C;
	else {
		if (H + (M + C) / 60 < 24)
			cout << H + (M + C) / 60 << " " << (M + C) % 60;
		else
			cout << (H + (M + C) / 60) % 24 << " " << (M + C) % 60;
	}
	return 0;
}