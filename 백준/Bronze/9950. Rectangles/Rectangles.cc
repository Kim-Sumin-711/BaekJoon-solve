#include<iostream>
int main(void) {
	int l, w, a;
	std::cin >> l >> w >> a;
	while (l != 0 || w != 0 || a != 0) {
		if (l == 0) std::cout << a / w << ' ' << w << ' ' << a << "\n";
		else if (w == 0) std::cout << l << ' ' << a / l << ' ' << a << "\n";
		else std::cout << l << ' ' << w << ' ' << l * w << "\n";
		std::cin >> l >> w >> a;
	}
	return 0;
}