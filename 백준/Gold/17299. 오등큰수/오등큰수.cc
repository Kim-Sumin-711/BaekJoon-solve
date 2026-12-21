#include<iostream>
#include<vector>
#include<map>
#include<stack>
#include<unordered_map>
void sol(void) {
	int n; std::cin >> n;
	std::vector<int> vec(n), ans(n,-1); std::unordered_map<int, int> mp;
	for (int& elem : vec) {
		std::cin >> elem;
		mp[elem]++;
	}
	std::stack<std::pair<int,int>> st; //cnt, idx
	for (int i = 0; i < n; i++) {
		if (st.empty()) st.push({ mp[vec[i]],i});
		else {
			while (st.empty() == false) {
				if (st.top().first < mp[vec[i]]) {
					ans[st.top().second] = vec[i];
					st.pop();
				}
				else break;		
			}
			st.push({ mp[vec[i]],i });
		}
	}
	
	for (int elem : ans) std::cout << elem << ' ';
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}