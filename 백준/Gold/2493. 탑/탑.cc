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
	int n; std::cin >> n;
	std::vector<int> vec(n), ans_vec(n);
	for (int& elem : vec) std::cin >> elem;
	std::priority_queue<std::pair<int,int>,std::vector<std::pair<int,int>>, std::greater<std::pair<int,int>>> qu; // height, num
	for (int i = n - 1; i > -1; i--) {
		while (qu.empty() == false) {
			int height = qu.top().first, num = qu.top().second;
			if (height <= vec[i]) {
				ans_vec[num] = i + 1;
				qu.pop();
			}
			else break;
		}
		qu.push({ vec[i],i });
	}
	for (int& elem : ans_vec) std::cout << elem << ' ';
	return 0;
	
}