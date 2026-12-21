#include<iostream>
int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int test_case;
	std::cin >> test_case;
	while (test_case--) {
		int shop_cnt;
		std::cin >> shop_cnt;
		int min_val = 100, max_val = 0;
		while (shop_cnt--) {
			int shop_position;
			std::cin >> shop_position;
			if (min_val > shop_position) min_val = shop_position;
			if (max_val < shop_position) max_val = shop_position;
		}
		std::cout << (max_val - min_val) * 2 << "\n";
	}
	return 0;
}