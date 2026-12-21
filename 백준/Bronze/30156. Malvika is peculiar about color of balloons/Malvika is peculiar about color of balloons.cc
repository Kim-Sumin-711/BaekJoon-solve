#include<iostream>
#include<string>
int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int T;
	std::cin >> T;
	while (T--) {
		std::string text;
		std::cin >> text;
		int count_a = 0, count_b = 0;
		for (char c : text) {
			if (c == 'a') count_a++;
			else count_b++;
		}
		if (count_a < count_b) std::cout << count_a << "\n";
		else std::cout << count_b << "\n";
	}
	return 0;
}