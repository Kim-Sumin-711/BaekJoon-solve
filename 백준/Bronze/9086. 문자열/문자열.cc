#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
void sol(void) {
	std::string str;
	std::cin >> str;
	std::cout << str[0] << str[str.size() - 1] << "\n";
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int tc; std::cin >> tc;
	while(tc-->0)
		sol();
	return 0;
}