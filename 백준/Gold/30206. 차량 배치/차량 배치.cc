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
using Graph = std::vector<std::vector<int>>;
void sol(void) {
	long long div = 1000000007;
	int node_cnt, road_cnt; std::cin >> node_cnt >> road_cnt;
	Graph road_map(node_cnt+1);
	for (int i = 0; i < road_cnt; i++) {
		int a, b; std::cin >> a >> b;
		road_map[a].push_back(b);
		road_map[b].push_back(a);
	}
	std::queue<int>qu;
	qu.push(1);
	std::vector<long long> nodesPerDepth;
	std::vector<bool> visit(node_cnt + 1);
	visit[1] = true;
	while (qu.empty() == false) {
		int size = qu.size();
		nodesPerDepth.push_back(size);
		while (size--) {
			int now = qu.front();
			qu.pop();
			for (int elem : road_map[now]) {
				if (visit[elem] == false) {
					qu.push(elem);
					visit[elem] = true;
				}
			}
		}
	}


	long long ans = 2;
	for (int i = 1; i < nodesPerDepth.size(); i++) {
		ans *= nodesPerDepth[i]+1;
		ans %= div;
	}
	if (ans==0) ans = div - 1;
	else ans--;
	std::cout << ans;
	 
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}