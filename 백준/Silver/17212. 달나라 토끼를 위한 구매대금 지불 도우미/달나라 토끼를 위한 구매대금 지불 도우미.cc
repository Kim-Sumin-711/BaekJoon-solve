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
	std::vector<int> dp(n+1,INT32_MAX);
	dp[1] = 1; dp[2] = 1; dp[5] = 1; dp[7] = 1;
	dp[0] = 0;
	for (int i = 3; i < n+1; i++) {
		dp[i] = std::min(dp[i], dp[i - 1] + 1);
		dp[i] = std::min(dp[i], dp[i - 2] + 1);
		if (i > 3) dp[i]=std::min(dp[i], dp[i - 3] + 1);
		if(i>5)dp[i] = std::min(dp[i], dp[i - 5] + 1);
		if(i>7) dp[i] = std::min(dp[i], dp[i - 7] + 1);
	}
	std::cout << dp[n];
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}