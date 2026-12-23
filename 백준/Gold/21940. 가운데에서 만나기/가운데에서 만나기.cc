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
	int city_cnt, road_cnt; std::cin >> city_cnt >> road_cnt;
	std::vector<std::set<std::pair<int,int>>> graph(city_cnt + 1);
	while (road_cnt--) {
		int a, b,t; std::cin >> a >> b >> t;
		graph[a].insert({b,t});
	}
	int tomodachi_cnt = 0; std::cin >> tomodachi_cnt;
	std::vector<int> tomodachi_home(tomodachi_cnt);
	for (int& elem : tomodachi_home) std::cin >> elem;

	std::vector<std::vector<int>> cost_vec(city_cnt + 1, std::vector<int>(city_cnt+1, INT32_MAX));
	for (int i = 1; i < city_cnt + 1; i++) cost_vec[i][i] = 0;

	//cost, city_num
	std::priority_queue < std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int, int>>> qu;
	for (int i = 1; i < city_cnt + 1; i++) {
		qu.push({ 0,i });
		while (qu.empty() == false) {
			int now_cost = qu.top().first, now_city = qu.top().second;
			qu.pop();
			if (now_cost > cost_vec[i][now_city]) continue;
			for (const std::pair<int,int>& next_city : graph[now_city]) {
				int next_city_num = next_city.first, road_cost = next_city.second;
				if (cost_vec[i][next_city_num] > now_cost + road_cost) {
					cost_vec[i][next_city_num] = now_cost + road_cost;
					qu.push({ now_cost + road_cost,next_city_num });
				}
			}
		}
	}
	std::vector<int> xvec(city_cnt + 1);
	int min_cost = INT32_MAX;
	for (int x = 1; x < city_cnt + 1; x++) {
		int temp_max_cost = 0;
		for (int home : tomodachi_home) {
			int cost = INT32_MAX;
			if (cost_vec[home][x] != INT32_MAX && cost_vec[x][home] != INT32_MAX) cost = cost_vec[home][x]+cost_vec[x][home];
			if (cost == INT32_MAX) {
				temp_max_cost = cost;
				break;
			}
			else if (temp_max_cost < cost) temp_max_cost = cost;
		}
		xvec[x] = temp_max_cost;
		if (min_cost > temp_max_cost) min_cost = temp_max_cost;
	}
	for (int x = 1; x < city_cnt + 1; x++) {
		if (xvec[x] == min_cost) std::cout << x << ' ';
	}
	
	return 0;
	
}