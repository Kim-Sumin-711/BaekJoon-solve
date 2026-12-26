#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
#include<map>
#include<set>
#include<unordered_set>
#include<queue>
#include<stack>
#include<deque>
#include<climits>
#include<functional>
#include<tuple>
#include<cmath>

void sol(void) {
	long long n, m, l, r, ll, rr; std::cin >> n >> m >> l >> r >> ll >> rr;
	if (l > ll) {
		if (m + l >= ll + 1) std::cout << "Cat\n";
		else std::cout << "Fish\n";
	}
	else if (ll > l) {
		if (n >= l + 1) std::cout << "Fish\n";
		else std::cout << "Cat\n";
	}
	else {
		if (n - l - 1 > m+l - ll - 1) std::cout << "Fish\n";
		else std::cout << "Cat\n";
	}
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int tc; std::cin >> tc;
	while (tc--)
		sol();
	return 0;
}