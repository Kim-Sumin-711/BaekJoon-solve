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
	std::stack<std::pair<int, int>> st;
	int ans = 0;
	while (n--) {
		int status, score, required_time;
		std::cin >> status;
		if (status == 0) {
			if (st.empty() == false) {
				std::pair<int, int>& temp = st.top();
				if (--temp.second == 0) {
					ans += temp.first;
					st.pop();
				}
			} 
		}
		else {
			std::cin >> score >> required_time;
			if (--required_time == 0) ans += score;
			else st.push({ score,required_time });
		}
	}
	std::cout << ans;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}