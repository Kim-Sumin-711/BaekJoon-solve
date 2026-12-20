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
	std::vector<int> vec(n), ans_vec(n);
	for (int& elem : vec) std::cin >> elem;
	std::stack<std::pair<int, int>> st; //num, height
	for (int i = 0; i < n; i++) {
		while (st.empty() == false) {
			int num = st.top().first, height = st.top().second;
			if (height <= vec[i]) {
				st.pop();
			}
			else {
				ans_vec[i] = num;
				break;
			}
		}
		st.push({ i + 1,vec[i] });
	}
	for (int& elem : ans_vec) std::cout << elem << ' ';
	return 0;
	
}