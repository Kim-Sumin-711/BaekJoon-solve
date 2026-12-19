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
	std::vector<int> dp(n);
	dp[0] = 2;
	for (int i = 1; i < n; i++) {
		dp[i] = dp[i - 1] * 3;
	}
	std::cout << dp[n - 1];
	return 0;
}