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
void sol(void) {
	int n; std::cin >> n;
	std::vector<int> bright(n); for (int& elem : bright) std::cin >> elem;
	std::vector<short> status(n); 
	int ans = 0;
	for (int i = 0; i < n; i++) {
		short elem; std::cin >> elem;
		status[i] = elem;
		if (elem == 1) ans += bright[i];
	} 
	int max_accum = 0; 
	int accum = 0;
	for (int i = 0; i < n; i++) {
		if (status[i] == false) {
			accum += bright[i];
			max_accum = std::max(accum, max_accum);
		}
		else {
			max_accum = std::max(max_accum, accum);
			if (accum > bright[i]) {
				accum -= bright[i];
			}
			else {
				accum = 0;
			}
		}
	}
	if (max_accum == 0) {
		int minval = *std::min_element(bright.begin(), bright.end());
		std::cout << ans - minval;
	}
	else std::cout << ans+max_accum;
	
	
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}