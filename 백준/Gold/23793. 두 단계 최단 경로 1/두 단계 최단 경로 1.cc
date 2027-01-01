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
	std::vector<std::vector<std::pair<int,int>>> graph(n+1);
	for (int i = 0; i < m; i++) {
		int u, v, w; std::cin >> u >> v >> w;
		graph[u].push_back({ v,w });
	}
	int x, y, z; std::cin >> x >> y >> z;
	std::vector<int> costvec(n+1, INT32_MAX);
	//x->y->z
	std::priority_queue<std::pair<int, int>, std::vector<std::pair<int,int>>, std::greater<std::pair<int,int>>> qu;
	qu.push({ 0,x });
	costvec[x] = 0;
	//x->y
	while (qu.empty() == false) {
		std::pair<int, int> now = qu.top();
		qu.pop();
		if (now.first > costvec[now.second]) continue;
		for (const std::pair<int, int>& next : graph[now.second]) {
			if (next.second + now.first < costvec[next.first]) {
				qu.push({ next.second + now.first,next.first });
				costvec[next.first] = next.second + now.first;
			}
		}
	}
	if (costvec[y] == INT32_MAX) std::cout << "-1 ";
	else {
		int ycost = costvec[y];
		for (int i = 0; i < n + 1; i++) costvec[i] = INT32_MAX;
		qu.push({ 0,y });
		costvec[y] = 0;
		while (qu.empty() == false) {
			std::pair<int, int> now = qu.top();
			qu.pop();
			if (now.first > costvec[now.second]) continue;
			for (const std::pair<int, int>& next : graph[now.second]) {
				if (next.second + now.first < costvec[next.first]) {
					qu.push({ next.second + now.first,next.first });
					costvec[next.first] = next.second + now.first;
				}
			}
		}
		if (costvec[z] == INT32_MAX) std::cout << "-1 ";
		else std::cout << ycost + costvec[z] << ' ';
	}
	for (int i = 0; i < n + 1; i++) costvec[i] = INT32_MAX;
	qu.push({ 0,x });
	costvec[x] = 0;
	while (qu.empty() == false) {
		std::pair<int, int> now = qu.top();
		qu.pop();
		if(now.first > costvec[now.second]) continue;
		for (const std::pair<int, int>& next : graph[now.second]) {
			if (next.first == y) continue;
			if (next.second + now.first < costvec[next.first]) {
				qu.push({ next.second + now.first,next.first });
				costvec[next.first] = next.second + now.first;
			}
		}
	}
	if (costvec[z] == INT32_MAX) std::cout << -1;
	else std::cout << costvec[z];
	return 0;
}