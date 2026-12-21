#include<iostream>
int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int test;
	std::cin >> test;
	while (test--) {
		int day;
		int earn = 0;
		std::cin >> day;
		while (day--) {
			int A, B, C;
			std::cin >> A >> B >> C;
			int max_val = std::max(A, std::max(B, C));
			if (max_val > 0) earn += max_val;
		}
		std::cout << earn << "\n";
	}
	return 0;
}