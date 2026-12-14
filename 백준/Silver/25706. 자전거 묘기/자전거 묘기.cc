#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
#include<algorithm>
#include<unordered_map>
#include<queue>
#include<functional>
#include<climits>
void sol(void) {
	int n; std::cin >> n;
	std::vector<int>height(n); for (int& elem : height)std::cin >> elem;
	std::vector<int>dp(n + 1);
	dp[n] = 1;
	for (int i = n-1; i > 0; i--) {
		if (i + height[i-1]+1 > n) {
			dp[i] = 1;
		}
		else {
			dp[i] = dp[i + height[i-1]+1] + 1;
		}
	}
	for (int i = 1; i < n + 1; i++) {
		std::cout << dp[i] << ' ';
	}

}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}