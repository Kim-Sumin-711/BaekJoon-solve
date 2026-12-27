#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
#include<map>
#include<set>
#include<unordered_set>
#include<queue>
#include<stack>
#include<deque>
#include<climits>
#include<functional>
#include<tuple>
#include<cmath>

void sol(void) {
	int n, m; std::cin >> n >> m;
	int temp = n;
	n = m;
	m = temp;
	std::vector<std::vector<int>> graph(n, std::vector<int>(m));
	for (std::vector<int>& row : graph) for (int& elem : row) std::cin >> elem;
	std::vector<std::vector<bool>> visit(n, std::vector<bool>(m));
	visit[0][0] = true;
	std::queue<std::pair<int, int>> qu;
	qu.push({ 0,0 });
	while (qu.empty() == false) {
		int nowx = qu.front().first, nowy = qu.front().second;
		qu.pop();
		if (nowx + 1 < n) {
			if (graph[nowx+1][nowy] == 1 && visit[nowx + 1][nowy] == false) {
				visit[nowx + 1][nowy] = true;
				qu.push({ nowx + 1,nowy });
			}
		}
		if (nowy + 1 < m) {
			if (graph[nowx][nowy+1] == 1 && visit[nowx][nowy+1] == false) {
				visit[nowx][nowy+1] = true;
				qu.push({ nowx,nowy+1 });
			}
		}
	}
	if (visit[n - 1][m - 1]) std::cout << "Yes";
	else std::cout << "No";
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);

		sol();
	return 0;
}