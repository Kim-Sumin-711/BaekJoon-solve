#include<iostream>
#include<vector>
#include<map>
#include<stack>
#include<unordered_map>
void sol(void) {
	int n; std::cin >> n;
	while (n != 0) {
		std::vector<long long> vec(n); long long ans = 0;
		for (long long& elem : vec) {
			std::cin >> elem;
			if (elem > ans) ans = elem;
		}
		std::stack<std::pair<long long, long long>>st; //height, idx
		for (int i = 0; i < n; i++) {
			if (st.empty())st.push({ vec[i],i });
			else {
				if (st.top().first < vec[i]) {
					st.push({ vec[i],i });
				}
				else {
					int idx = i;
					while (st.empty() == false && st.top().first >= vec[i]) {
						if (ans < st.top().first * (i - st.top().second)) ans = st.top().first * (i - st.top().second);
						idx = st.top().second; st.pop();
					}
					st.push({ vec[i],idx });
				}
			}
		}

		while (st.empty() == false) {
			if (ans < st.top().first * (n - st.top().second)) ans = st.top().first * (n - st.top().second);
			st.pop();
		}
		std::cout << ans << "\n";
		std::cin >> n;
	}
	
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}