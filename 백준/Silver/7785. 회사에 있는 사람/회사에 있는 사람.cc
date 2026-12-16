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
	std::set<std::string, std::greater<std::string>> s;
	while (n--) {
		std::string name, status;
		std::cin >> name >> status;
		if (status == "enter") s.insert(name);
		else s.erase(name);
	}
	for (const auto& elem : s) std::cout << elem << "\n";

}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}