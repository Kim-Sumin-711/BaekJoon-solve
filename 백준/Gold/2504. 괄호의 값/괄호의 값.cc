#include<iostream>
#include<vector>
#include<string>
#include<map>
#include<set>
#include<unordered_map>
#include<unordered_set>
#include<queue>
#include<stack>
#include<deque>
#include<functional>
#include<algorithm>
#include<cmath>
#include<climits>
#include<limits>
#include<tuple>
#include<bitset>

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	std::string str; std::cin >> str;
	std::stack<char>st, dump_st;
	int multi = 1;
	long long ans = 0;
	for (char ch : str) {
		if (ch == '(') {
			multi *= 2;
			st.push(ch);
			dump_st.push(ch);
		}
		else if (ch == '[') {
			multi *= 3;
			st.push(ch);
			dump_st.push(ch);
		}
		else if (ch == ')') {
			if (st.empty() == true) {
				std::cout << "0";
				return 0;
			}
			else if (st.top() == '(') {
				if(dump_st.empty()==true)
					ans += multi;
				else if(dump_st.top() != ')' && dump_st.top() != ']')
					ans += multi;
				multi /= 2;
				dump_st.push(ch);
				st.pop();
			}
			else {
				std::cout << "0";
				return 0;
			}
		}
		else if (ch == ']') {
			if (st.empty() == true) {
				std::cout << "0";
				return 0;
			}
			else if (st.top() == '[') {
				if (dump_st.empty() == true)
					ans += multi;
				else if (dump_st.top() != ')' && dump_st.top() != ']')
					ans += multi;
				multi /= 3;
				dump_st.push(ch);
				st.pop();
			}
			else {
				std::cout << "0";
				return 0;
			}
		}
	}
	if (st.empty() == false) {
		if (st.top() == '(' || st.top() == '[') std::cout << "0";
	}
	else std::cout << ans;
	return 0;
	
}