#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
void sol(void) {
	int n; std::cin >> n;
	long long bbefore = 1, before = 2;
	if (n == 1) std::cout << 1 << "\n";
	else if (n == 2) std::cout << 2 << "\n";
	else {
		int loop = n - 2;
		while (loop--) {
			long long temp = before;
			before += bbefore;
			bbefore = temp;
			before %= 10;
			bbefore %= 10;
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