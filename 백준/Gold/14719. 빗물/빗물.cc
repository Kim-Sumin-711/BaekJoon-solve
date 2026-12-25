#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
#include<map>
#include<set>
#include<unordered_set>
#include<queue>
#include<stack>
#include<deque>
#include<climits>
#include<functional>
#include<tuple>
#include<cmath>
void sol(void) {
	int h, w; std::cin >> h >> w;
	std::vector<int>vec(w);
	int min = INT32_MAX, max= INT32_MIN;
	for (int& elem : vec) {
		std::cin >> elem;
		if (min > elem) min = elem;
		if (max < elem) max = elem;
	}
	int startidx = -1;
	int ans = 0;
	for (int height = min+1; height < max+1; height++) {
		for (int i = 0; i < w; i++) {
			if (vec[i] >= height) {
				if (startidx == -1) startidx = i;
				else {	
					for (int j = startidx + 1; j < i; j++) {
						ans += height - vec[j];
						vec[j] = height;
					}
					startidx = i;
				}
			}
		}
	}
	std::cout << ans;
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}