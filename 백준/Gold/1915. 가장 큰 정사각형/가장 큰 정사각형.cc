#include<iostream>
#include<vector>
#include<string>
#include<cmath>
#include<unordered_map>
#include<unordered_set>
#include<map>
#include<set>
#include<queue>
#include<stack>
#include<deque>
#include<climits>
#include<functional>
#include<tuple>
#include<algorithm>

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int n, m; std::cin >> n >> m;
	int ans_square_len = 0;
	std::vector<std::vector<int>> vec(n, std::vector<int>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			char temp; std::cin >> temp;
			vec[i][j] = (int)(temp - '0');
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (vec[i][j] != 0) {
				int maxi_len = vec[i][j];
				for (int len = vec[i][j]+1; i + len-1 < n && j + len-1 < m; len++) {
					bool invalid = false;
					for (int sero = i; sero < i + len - 1; sero++) {
						if (vec[sero][j + len - 1] == 0) {
							invalid = true; break;
						}
					}
					if (invalid == true) {
						maxi_len = len - 1; break;
					}
					for (int garo = j; garo <= j + len - 1; garo++) {
						if (vec[i + len - 1][garo] == 0) {
							invalid = true; break;
						}
					}
					if (invalid == true) {
						maxi_len = len - 1; break;
					}
					else maxi_len = len;
				}

				if (maxi_len > vec[i][j]) {
					for (int sero = i; sero < i + maxi_len - 1; sero++) {
						for (int garo = j; garo < j + maxi_len - 1; garo++) {
							vec[sero][garo] = std::max(vec[sero][garo], maxi_len - std::max(garo - j, sero - i));
						}
					}
				}
			}
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (ans_square_len < vec[i][j])ans_square_len = vec[i][j];
		}
	}
	std::cout << ans_square_len * ans_square_len;
	return 0;
}