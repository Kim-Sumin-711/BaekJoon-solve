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
	int n,k; std::cin >> n >> k;
	std::string str; std::cin >> str;
	std::vector<bool> visitable(n);
	visitable[0] = true;
	for (int i = 0; i < n-1; i++) {
		if (str[i] == '#') continue;
		else if (visitable[i] == true) {
			visitable[i + 1] = true;
			if (i + k < n) visitable[i + k] = true;
		}
	}
	if (visitable[n - 1] == true) std::cout << "YES";
	else std::cout << "NO";
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}