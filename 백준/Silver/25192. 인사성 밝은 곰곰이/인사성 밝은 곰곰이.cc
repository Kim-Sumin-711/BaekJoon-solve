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
void sol(void) {
	int n; std::cin >> n;
	std::set<std::string> s;
	int ans = 0;
	while (n--) {
		std::string str; std::cin >> str;
		if (str == "ENTER") {
			s.clear();
		}
		else {
			if (s.find(str) == s.end()) {
				s.insert(str);
				ans++;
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