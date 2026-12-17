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
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int n, m; std::cin >> n >> m;
	long long div = 1e9 + 7;
	std::vector<std::vector<long long>> vec(n, std::vector<long long>(m));
	vec[0][0] = 1;
	std::vector<std::pair<int, int>> direction_vec = { {0,1},{1,0}, {1,1} };
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			for (const std::pair<int, int>& direction : direction_vec) {
				if (i + direction.first < n && j + direction.second < m) {
					vec[i + direction.first][j + direction.second] += vec[i][j];
					vec[i + direction.first][j + direction.second] %= div;
				}
			}
		}
	}
	std::cout << vec[n - 1][m - 1];
	return 0;
}