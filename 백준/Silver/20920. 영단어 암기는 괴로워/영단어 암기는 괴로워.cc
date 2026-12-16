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

struct compare {
	bool operator() (const std::string& a, const std::string& b) const {
		if (a.size() > b.size()) return true;
		else if (a.size() == b.size()) return a < b;
		else return false;
	}
};

void sol(void) {
	int n, m; std::cin >> n >> m;
	std::map<std::string, int> mp1;
	std::map<int, std::set < std::string, compare>, std::greater<int>> mp2;
	while (n--) {
		std::string str; std::cin >> str;
		if (str.size() < m) continue;
		else mp1[str]++;
	}
	for (const auto& elem : mp1) {
		mp2[elem.second].insert(elem.first);
	}
	for (const auto& elem : mp2) {
		for (const std::string& str : elem.second) {
			std::cout << str << "\n";
		}
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}