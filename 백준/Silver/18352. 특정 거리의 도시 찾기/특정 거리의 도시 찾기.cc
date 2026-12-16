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
	int city_cnt, road_cnt, wanted_dist, start_point; std::cin >> city_cnt >> road_cnt >> wanted_dist >> start_point;
	std::priority_queue<std::pair<int, int>, std::vector<std::pair<int,int>>, std::greater<std::pair<int,int>>> qu; //dist, city_num
	std::vector<int>dist_vec(city_cnt + 1, INT32_MAX); dist_vec[start_point] = 0;
	std::vector<std::unordered_set<int>> graph(city_cnt+1);
	while (road_cnt--) {
		int s, e; std::cin >> s >> e;
		graph[s].insert(e);
	}
	qu.push({ 0,start_point });
	while (qu.empty()==false) {
		std::pair<int, int> now = qu.top();
		qu.pop();
		for (int next_city : graph[now.second]) {
			if (dist_vec[next_city] > now.first + 1) {
				dist_vec[next_city] = now.first + 1;
				qu.push({ dist_vec[next_city],next_city });
			}
		}
	}
	bool no = true;
	for (int i = 1; i < city_cnt + 1; i++) {
		if (dist_vec[i] == wanted_dist) {
			std::cout << i << "\n";
			no = false;
		}
	}
	if (no) std::cout << -1;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}