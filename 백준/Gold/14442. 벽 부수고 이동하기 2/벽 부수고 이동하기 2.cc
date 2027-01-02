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

struct quelem {
	int x = 0;
	int y = 0;
	int k = 0;
	int cost = 0;
};

bool validpos(const std::pair<int, int>& pos, int n, int m) {
	if (pos.first < 0 || pos.first >= n || pos.second < 0 || pos.second >= m) return false;
	else return true;
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int n, m, k; std::cin >> n >> m >> k;
	std::vector<std::vector<bool>>graph(n, std::vector<bool>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++){
			char tmp; std::cin >> tmp;
			graph[i][j] = (bool)(tmp-'0');
		}
	}
	std::vector<std::vector<std::vector<int>>> costvec(n, std::vector<std::vector<int>>(m, std::vector<int>(k+1,INT32_MAX))); //cost, k
	std::queue<quelem> qu;
	qu.push({ 0,0,k,1 });
	costvec[0][0][k] = 1;
	std::vector<std::pair<int, int>> dirvec = { {0,1},{0,-1},{1,0},{-1,0} };
	while (qu.empty() == false) {
		quelem now = qu.front();
		qu.pop();
		if (now.cost > costvec[now.x][now.y][now.k]) continue;
		for (const std::pair<int, int>& dir : dirvec) {
			int dx = now.x + dir.first, dy = now.y + dir.second;
			if (validpos({dx,dy}, n, m)) {
				if (graph[dx][dy] == false) {
					if (costvec[dx][dy][now.k] > now.cost + 1) {
						costvec[dx][dy][now.k] = now.cost + 1;
						qu.push({ dx,dy,now.k, now.cost + 1 });
					}
				}
				else {
					if (now.k < 1) continue;
					else if (costvec[dx][dy][now.k-1] > now.cost + 1) {
						costvec[dx][dy][now.k-1] = now.cost + 1;
						qu.push({ dx,dy,now.k-1, now.cost + 1 });
					}
				}
			}
		}
	}
	int ans = INT32_MAX;
	for (int i = 0; i < k + 1; i++) {
		if (costvec[n - 1][m - 1][i] < ans) ans = costvec[n - 1][m - 1][i];
	}
	if(ans!=INT32_MAX) std::cout << ans;
	else std::cout << -1;
	return 0;
}