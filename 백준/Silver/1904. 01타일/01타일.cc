#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
void sol(void) {
	int div = 15746;
	int n; std::cin >> n;
	int bbefore = 1, before = 2;
	if (n == 1) std::cout << 1 << "\n";
	else if (n == 2) std::cout << 2 << "\n";
	else {
		int loop = n - 2;
		while (loop--) {
			int temp = before;
			before += bbefore;
			bbefore = temp;
			before %= div;
			bbefore %= div;
		}
		std::cout << before;
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	//int tc; std::cin >> tc;
	//while(tc-->0)
		sol();
	return 0;
}