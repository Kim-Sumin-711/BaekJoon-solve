#include<iostream>
#include<vector>
#include<string>
#include<map>
#include<set>
#include<unordered_map>
#include<unordered_set>
#include<queue>
#include<stack>
#include<deque>
#include<functional>
#include<algorithm>
#include<cmath>
#include<climits>
#include<limits>
#include<tuple>
#include<bitset>

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int n; std::cin >> n;
	std::vector<int> wine_vec(n + 1);
	for (int i = 1; i < n + 1; i++) {
		std::cin >> wine_vec[i];
	}
	std::vector<std::pair<int,int>> dp(n+1);
	dp[1] = { wine_vec[1],wine_vec[1] };
	if (n == 1) std::cout << wine_vec[1];
	else {
		dp[2] = { wine_vec[2],wine_vec[1] + wine_vec[2] };
		for (int i = 3; i < n + 1; i++) {
			dp[i] = { std::max(std::max(dp[i - 2].first,dp[i - 2].second),std::max(dp[i-3].first,dp[i-3].second)) + wine_vec[i], dp[i - 1].first + wine_vec[i]};
		}
		std::cout << std::max(std::max(dp[n].first, dp[n].second),std::max(dp[n-1].first,dp[n-1].second));
	}
	
	return 0;
}