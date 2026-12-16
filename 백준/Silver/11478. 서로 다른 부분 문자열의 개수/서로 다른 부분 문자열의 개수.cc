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
	std::string str; std::cin >> str;
	int size = 0;
	std::set<std::string> s;
	while (size++ <= str.size()) {
		for (int i = 0; i < str.size(); i++) {
			s.insert(str.substr(i, size));
		}
	}
	std::cout << s.size();
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}