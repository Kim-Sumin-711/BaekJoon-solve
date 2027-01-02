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
	long long cost = 0;
	int node_num = 0;
	bool meet_required_nodes = false;
};

bool compare(const quelem& q1, const quelem& q2) {
	return q1.cost > q2.cost;
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int NodeCnt, EdgeCnt; std::cin >> NodeCnt >> EdgeCnt;
	std::vector<std::map<int,long long>>graph(NodeCnt+1);
	for (int i = 0; i < EdgeCnt; i++) {
		int u, v; long long w; std::cin >> u >> v >> w;
		if (graph[u].find(v) != graph[u].end()) {
			if (graph[u][v] > w) {
				graph[u].erase(v);
				graph[u].insert({ v,w });
			}
		}
		else graph[u].insert({ v,w });
		if (graph[v].find(u) != graph[v].end()) {
			if (graph[v][u] > w) {
				graph[v].erase(u);
				graph[v].insert({ u,w });
			}
		}
		else graph[v].insert({ u,w });
	}
	int start, goal; std::cin >> start >> goal;
	std::set<int> required_node_set;
	int required_cnt; std::cin >> required_cnt;
	while (required_cnt--) {
		int n; std::cin >> n;
		required_node_set.insert(n);
	}

	std::vector<std::pair<long long, long long>> costvec(NodeCnt + 1, { LLONG_MAX, LLONG_MAX });
	costvec[start] = { LLONG_MAX,0 };
	std::priority_queue < quelem, std::vector<quelem>,decltype(&compare)> qu(&compare);
	qu.push({ 0,start,false });
	while (qu.empty() == false) {
		quelem now = qu.top();
		qu.pop();
		if (costvec[goal].first != LLONG_MAX && costvec[goal].first <= now.cost) break;
		for (const std::pair<int, long long>& next : graph[now.node_num]) {
			if (now.meet_required_nodes == true) {
				if (costvec[next.first].first > now.cost + next.second) {
					costvec[next.first].first = now.cost + next.second;
					if (next.first != goal)qu.push({ costvec[next.first].first, next.first,true });
				}
			}
			else {
				if (required_node_set.find(next.first) == required_node_set.end()) {
					if (costvec[next.first].second > now.cost + next.second) {
						costvec[next.first].second = now.cost + next.second;
						qu.push({ costvec[next.first].second, next.first,false });
					}
				}
				else {
					if (costvec[next.first].first > now.cost + next.second) {
						costvec[next.first].first = now.cost + next.second;
						if (next.first != goal) 
							qu.push({ costvec[next.first].first, next.first,true });
					}
				}
			}
		}
	}
	if (costvec[goal].first == LLONG_MAX) std::cout << -1;
	else std::cout << costvec[goal].first;
	return 0;
}