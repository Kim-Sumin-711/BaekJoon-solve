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
	std::stack<char> st1, st2;
	std::string str; std::cin >> str;
	for (char ch : str) st1.push(ch);
	int command_cnt = 0; std::cin >> command_cnt;
	while (command_cnt--) {
		char command_type; std::cin >> command_type;
		switch (command_type) {
		case 'L':
			if (st1.empty() == false){
				char temp = st1.top();
				st2.push(temp);
				st1.pop();
			}
			break;
		case 'D':
			if (st2.empty() == false) {
				char temp = st2.top();
				st1.push(temp);
				st2.pop();
			}
			break;
		case 'B':
			if (st1.empty() == false)
				st1.pop();
			break;
		case 'P':
			char add; std::cin >> add;
			st1.push(add);
			break;
		}
	}
	while (st1.empty() == false) {
		char temp = st1.top();
		st2.push(temp);
		st1.pop();
	}
	while (st2.empty() == false) {
		std::cout << st2.top();
		st2.pop();
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}