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
	int n; std::cin >> n;
	std::vector<int> vec(n);
	for (int& elem : vec) std::cin >> elem;
	std::stack<int>st;
	long long ans = 0;
	for (int elem : vec) {
		if (st.empty() == true) {
			st.push(elem);
		}
		else {
			if (st.top() > elem) {
				ans += st.size();
				st.push(elem);
			}
			else {
				while (st.empty() == false) {
					if (st.top() <= elem)
						st.pop();
					else break;
				}
				ans += st.size();
				st.push(elem);
			}
		}
	}
	std::cout << ans;
	return 0;
	
}