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

void sol(void) {
	int n; std::cin >> n;
	std::vector<int> vec(n);
	std::vector<bool> is_stack(n);
	for (int i = 0; i < n; i++) {
		int temp; std::cin >> temp;
		if (temp == 1) is_stack[i] = true;
		else is_stack[i] = false;
	}
	std::queue<int> qu;
	for (int& elem : vec) std::cin >> elem;
	for (int i = n-1; i >-1; i--) {
		if (is_stack[i] == false) qu.push(vec[i]);
	}
	int cn; std::cin >> cn;
	while (cn--) {
		int temp; std::cin >> temp;
		qu.push(temp);
		std::cout << qu.front() << ' ';
		qu.pop();
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}