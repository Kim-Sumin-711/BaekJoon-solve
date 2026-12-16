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
#include<deque>
void sol(void) {
	int n; std::cin >> n;
	std::stack<std::pair<int, char>> command_st;
	std::deque<char> dq;
	while (n--) {
		int command_type; std::cin >> command_type;
		if (command_type == 3) {
			if (command_st.empty() == false) {
				int command = command_st.top().first;
				command_st.pop();
				if (command == 1) dq.pop_back();
				
				else dq.pop_front();
			} 
		}
		else {
			char add; std::cin >> add;
			if (command_type == 1) dq.push_back(add);
			else dq.push_front(add);
			command_st.push({ command_type,add });
		}
	}
	if (dq.empty()) std::cout << 0;
	while (dq.empty() == false) {
		std::cout << dq.front();
		dq.pop_front();
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}