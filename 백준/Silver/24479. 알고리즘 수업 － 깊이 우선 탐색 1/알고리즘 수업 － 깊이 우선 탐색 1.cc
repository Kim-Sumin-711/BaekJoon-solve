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
	std::vector<std::set<int, std::greater<int>>> graph(node_cnt+1);
	while (road_cnt--) {
		int a, b; std::cin >> a >> b;
		graph[a].insert(b); graph[b].insert(a);
	}
	int stamp = 1;
	std::vector<int> stamp_vec(node_cnt+1);
	std::stack<int>st;
	st.push(start_point);
	std::vector<bool> visit(node_cnt + 1);
	while (st.empty()==false) {
		int now = st.top();
		st.pop();
		if (visit[now] == true) continue;
		visit[now] = true;
		stamp_vec[now] = stamp++;
		for (int elem : graph[now]) {
			if (visit[elem] == false) {
				st.push(elem);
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