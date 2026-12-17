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
	if (k > n-k) k = n - k;
	long long div = 10007;
	long long ans = 1;
	std::vector<std::vector<long long >> vec(n+1, std::vector<long long>(n+1));
	vec[1][0] = 1; vec[1][1] = 1;
	for (int i = 2; i < n + 1; i++) {
		vec[i][0] = 1; vec[i][i] = 1;
		for (int j = 1; j < i; j++) {
			vec[i][j] = vec[i - 1][j - 1] + vec[i - 1][j];
			vec[i][j] %= div;
		}
	}
	std::cout << vec[n][k];
	return 0;
}