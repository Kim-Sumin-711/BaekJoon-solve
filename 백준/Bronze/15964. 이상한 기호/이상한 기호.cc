#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
void sol(void) {
	long long a, b; std::cin >> a >> b;
	std::cout << (a + b) * (a - b);
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	//int tc; std::cin >> tc;
	//while(tc-->0)
		sol();
	return 0;
}