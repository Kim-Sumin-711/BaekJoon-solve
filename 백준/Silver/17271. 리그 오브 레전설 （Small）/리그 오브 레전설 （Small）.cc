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
	long long div = 1000000007;
	long long n, m; std::cin >> n >> m;
	std::vector<long long>dp(n+1);
	dp[1] = 1; dp[m] = 1;
	for (int i = 1; i < n; i++) {
		dp[i + 1] += dp[i];
		dp[i + 1] %= div;
		if (i + m < n + 1) {
			dp[i + m] += dp[i]; dp[i + m] %= div;
		}
	}
	std::cout << dp[n];
	
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}