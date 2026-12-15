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
	std::vector<int> vec(501);
	for (int i = 0; i < n; i++) {
		int a, b; std::cin >> a >> b;
		vec[a] = b;
	}
	std::vector<std::vector<int>> dp(501, std::vector<int>(501,1));
	int max_val = 1;
	for (int i = 2; i < 501; i++) {
		if (vec[i] == 0) continue;
		max_val = 1;
		for (int j = 1; j < i; j++) {
			if (vec[j] == 0)continue;
			if (vec[i] > vec[j]) {
				dp[i][j] = dp[j][j] + 1;
				if (max_val < dp[i][j]) max_val = dp[i][j];
			}
		}
		dp[i][i] = max_val;
	}
	max_val = 0;
	for (int i = 0; i < 501; i++) {
		if (max_val < dp[i][i]) max_val = dp[i][i];
	}
	std::cout << n-max_val;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}