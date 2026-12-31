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

struct app {
	int required_memory=0;
	int shutdown_time=0;
};

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int n, m; std::cin >> n >> m;
	int cost_sum = 0;
	std::vector<app> active_apps(n);
	for (int i = 0; i < n; i++) {
		int memory = 0; std::cin >> memory;
		active_apps[i].required_memory = memory;
	}
	for (int i = 0; i < n; i++) {
		int time = 0; std::cin >> time;
		active_apps[i].shutdown_time = time;
		cost_sum += time;
	}
	std::vector<int> dp(cost_sum+1);
	for (const app& ap : active_apps) {
		for (int t = cost_sum; t >0; t--) {
			if (t + ap.shutdown_time < cost_sum + 1) {
				if (dp[t] != 0) {
					dp[t + ap.shutdown_time] = std::max(dp[t + ap.shutdown_time], dp[t] + ap.required_memory);
				}
			}
		}
		dp[ap.shutdown_time] = std::max(dp[0] + ap.required_memory, dp[ap.shutdown_time]);
	}
	for (int t = 0; t < cost_sum + 1; t++) {
		if (dp[t] >= m) {
			std::cout << t;
			break;
		}
	}
	

	return 0;

}