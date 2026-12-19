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
	int start, ans;
	std::vector<int> vec(n);
	for (int i = 0; i < n; i++) {
		std::cin >> vec[i];
	}
	std::vector<std::vector<long long>> dp(n-1, std::vector<long long>(21));
	dp[0][vec[0]] = 1;
	for (int i = 1; i < n-1; i++) {
		long long next = vec[i];
		for (int j = 0; j<21; j++) {
			if (j + next < 21) {
				if (dp[i - 1][j] != 0) {
					dp[i][j + next] += dp[i - 1][j];
				}
			}
			if (j - next > -1) {
				if (dp[i - 1][j] != 0) {
					dp[i][j - next] += dp[i - 1][j];
				}
			}
		}
	}
	std::cout << dp[n - 2][vec[n - 1]];
	return 0;
	
}