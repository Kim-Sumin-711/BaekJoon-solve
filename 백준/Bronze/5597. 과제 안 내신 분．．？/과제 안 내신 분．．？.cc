#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
void sol(void) {
	int loop = 28;
	std::vector<bool> accepted(30);
	while (loop-- > 0) {
		int temp; std::cin >> temp;
		accepted[temp - 1] = true;
	}
	for (int i = 0; i < 30; i++) {
		if (accepted[i] == false)std::cout << i + 1 << "\n";
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	sol();
	return 0;
}