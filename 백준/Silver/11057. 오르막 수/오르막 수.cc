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
	long long div = 10007;
	std::vector<std::vector<long long>> dp(n, std::vector<long long>(10));
	for (int i = 0; i < 10; i++) {
		dp[0][i] = 1;
	}
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < 10; j++) {
			for (int l = j; l < 10; l++) {
				dp[i + 1][l] += dp[i][j];
				dp[i + 1][l] %= div;
			}
		}
	}
	long long ans = 0;
	for (int i = 0; i < 10; i++) {
		ans += dp[n - 1][i];
		ans %= div;
	}
	std::cout << ans;
	return 0;
	
}