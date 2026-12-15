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
	int n,m; std::cin >> n >> m;
	std::vector<std::vector<int>> farm(n, std::vector<int>(m));
	std::priority_queue < std::pair<int,std::pair<int,int>> > qu;
	std::vector<std::vector<bool>> visit(n, std::vector<bool>(m));
	for (int r = 0; r < n; r++) {
		for (int c = 0; c < m; c++) {
			int elem; std::cin >> elem;
			farm[r][c] = elem;
			if (r == 0 || c == 0 || r == n - 1 || c == m - 1) {
				qu.push({ elem,{r,c} }); visit[r][c] = true;
			}
		}
	}
	int k; std::cin >> k;
	while (k--) {
		int target = qu.top().first;
		int r = qu.top().second.first, c = qu.top().second.second;
		qu.pop();
		std::cout << r+1 << ' ' << c+1 << "\n";
		if (r > 0 && visit[r - 1][c] == false) {
			qu.push({ farm[r - 1][c],{r - 1,c} });
			visit[r - 1][c] = true;
		}
		if (r < n - 1 && visit[r + 1][c] == false) {
			qu.push({ farm[r + 1][c],{r + 1,c} });
			visit[r + 1][c] = true;
		}
		if (c > 0 && visit[r][c - 1] == false) {
			qu.push({ farm[r][c - 1],{r,c - 1} }); visit[r][c - 1] = true;
		}

		if (c < m - 1 && visit[r][c + 1] == false) {
			qu.push({ farm[r][c + 1],{r,c + 1} }); visit[r][c + 1] = true;
		}
	}

	 
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}