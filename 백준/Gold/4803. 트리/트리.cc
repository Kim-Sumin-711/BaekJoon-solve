#include<iostream>
#include<vector>
#include<queue>
#include<tuple>
void sol(void) {
	int n, m; std::cin >> n >> m;
	int case_num = 0;
	std::queue<std::pair<int,int>>qu; //node,prev
	while (n != 0 || m != 0) {
		case_num++;
		std::vector<std::vector<int>> graph(n+1);
		int tree_cnt = 0;
		while (m--) {
			int a, b; std::cin >> a >> b;
			graph[a].push_back(b);
			graph[b].push_back(a);
		}
		std::vector<bool> visit(n + 1);
		for (int i = 1; i < n+1; i++) {
			if (visit[i] == false) {
				visit[i] = true;
				bool you_are_tree = true;
				qu.push({ i,i });
				while (qu.empty() == false) {
					int now = qu.front().first, prev = qu.front().second;
					qu.pop();
					for (int node : graph[now]) {
						if (prev == node) continue;
						else if (visit[node] == true) {
							you_are_tree = false;
							qu = {};
							break;
						}
						else {
							visit[node] = true;
							qu.push({ node,now });
						}
					}
				}
				if (you_are_tree == true)tree_cnt++;
			}
		}
		if (tree_cnt == 0) std::cout << "Case " << case_num << ": No trees.\n";
		else if (tree_cnt == 1) std::cout << "Case " << case_num << ": There is one tree.\n";
		else std::cout << "Case " << case_num << ": A forest of " << tree_cnt << " trees.\n";
		std::cin >> n >> m;
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}