#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
#include<algorithm>
void sol(void) {
	int n; std::cin >> n;
	std::vector<std::pair<int, int>> vec(n);
	for (std::pair<int, int>& elem : vec) {
		std::cin >> elem.first >> elem.second;
	}
	std::vector<int>dp(n+1);
	for (int i = 0; i < n; i++) {
		if (i - 1 > -1) dp[i] = std::max(dp[i], dp[i - 1]);
		if(i+vec[i].first < n+1) dp[i + vec[i].first] = std::max(dp[i + vec[i].first], dp[i] + vec[i].second);
	}
	dp[n] = std::max(dp[n], dp[n - 1]);
	std::cout << dp[n];
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	//int tc; std::cin >> tc;
	//while(tc-->0)
	sol();
	return 0;
}