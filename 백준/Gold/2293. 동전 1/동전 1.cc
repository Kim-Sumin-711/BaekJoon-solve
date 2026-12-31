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
	int n, k; std::cin >> n >> k;
	std::vector<int>dp(k + 1), coins;
	for (int i = 0; i < n; i++) {
		int coin; std::cin >> coin;
		if (coin <= k) coins.push_back(coin);
	}
	std::sort(coins.begin(), coins.end());
	for (int coin : coins) {
		for (int p = 1; p < k+1; p++) {
			if (p == coin) {
				dp[p]++;
			}
			if (dp[p] != 0 && p+coin <k+1) {
				dp[p + coin] += dp[p];
			}
		}
	}
	std::cout << dp[k];


	return 0;

}