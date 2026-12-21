#include<iostream>
#include<vector>
#include<queue>
#include<tuple>
void sol(void) {
	int n; std::cin >> n;
	std::vector<int> vec(n), ans(n,-1); for (int& elem : vec) std::cin >> elem;
	std::priority_queue<std::pair<int,int>, std::vector<std::pair<int,int>>, std::greater<std::pair<int,int>>> qu;
	for (int i = 0; i < n; i++) {
		if (qu.empty() == true) qu.push({ vec[i],i });
		else {
			while (qu.empty() == false) {
				int now = qu.top().first, nowidx = qu.top().second;
				if (now < vec[i]) {
					qu.pop();
					ans[nowidx] = vec[i];
				}
				else break;
			}
			qu.push({ vec[i],i });
		}
	}
	for (int elem : ans) std::cout << elem << ' ';
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}