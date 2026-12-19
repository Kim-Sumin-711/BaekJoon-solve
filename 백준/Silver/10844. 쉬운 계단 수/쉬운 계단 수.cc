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
	long long div = 1e9;
	std::vector<std::vector<long long>> dp(n, std::vector<long long>(10));
	for (int i = 1; i < 10; i++) dp[0][i] = 1;
	for (int i = 0; i < n-1; i++) {
		dp[i + 1][1] += dp[i][0];
		dp[i + 1][1] %= div;
		dp[i + 1][8] += dp[i][9];
		dp[i + 1][8] %= div;
		for (int j = 1; j < 9; j++) {
			dp[i + 1][j - 1] += dp[i][j];
			dp[i + 1][j - 1] %= div;
			dp[i + 1][j + 1] += dp[i][j];
			dp[i + 1][j + 1] %= div;
		}
	}
	long long sum = 0;
	for (int i = 0; i < 10; i++) {
		sum += dp[n-1][i];
		sum %= div;
	}
	std::cout << sum;
	
	return 0;
}