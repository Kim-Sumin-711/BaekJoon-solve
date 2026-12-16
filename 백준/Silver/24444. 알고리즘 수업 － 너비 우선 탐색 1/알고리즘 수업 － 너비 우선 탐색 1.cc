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
#include<unordered_set>
#include<set>
#include<stack>
#include<deque>



void sol(void) {
	int node_cnt, road_cnt, start_point; std::cin >> node_cnt >> road_cnt >> start_point;
	std::vector<std::set<int>> graph(node_cnt+1);
	while (road_cnt--) {
		int a, b; std::cin >> a >> b;
		graph[a].insert(b); graph[b].insert(a);
	}
	int stamp = 1;
	std::vector<int> stamp_vec(node_cnt+1);
	std::queue<int>qu;
	qu.push(start_point);
	std::vector<bool> visit(node_cnt + 1);
	visit[start_point] = true;
	stamp_vec[start_point] = stamp++;
	while (qu.empty()==false) {
		int now = qu.front();
		qu.pop();
		for (int elem : graph[now]) {
			if (visit[elem] == false) {
				visit[elem] = true;
				qu.push(elem);
				stamp_vec[elem] = stamp++;
			}
		}
	}
		 


	for (int i = 1; i < stamp_vec.size(); i++) {
		std::cout << stamp_vec[i] << "\n";
	}

}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}