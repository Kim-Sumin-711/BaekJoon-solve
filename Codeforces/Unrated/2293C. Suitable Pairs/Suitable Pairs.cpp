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
void sol(void) {
	int n; std::cin >> n;
	std::vector<int> vec(n); for (int& elem : vec) std::cin >> elem;
	std::unordered_map<int, int> mp;
	mp.reserve(2*1e5);
	mp[vec[0]] = 1;
	int p1 = 0, p2 = 1;
	long long ans = 0;
	while (p2 < n) {
		int& p2_cnt = mp[vec[p2]];
		if (p2_cnt == 0) {
			p2_cnt++; p2++;
		}
		else {
			if (p2_cnt == 1) {
				ans++; p2_cnt++;
				if (vec[p1] != vec[p2]) {
					mp[vec[p1]]--;
					for (int i = p1 + 1; i < p2; i++) {
						if (vec[i] == vec[p2]) {
							p1 = i;
							break;
						}
						else mp[vec[i]]--;
					}
				}
				p2++;
			}
			else {
				ans += 2;
				for (int i = p1 + 1; i < p2; i++) {
					if (vec[i] == vec[p2]) {
						p1 = i;
						break;
					}
					else mp[vec[i]]--;
				}
				p2++;
			}
		}
	}
	std::cout << ans << "\n";

}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int tc;
	std::cin >> tc;
	while (tc-- > 0) {
		sol();
	}
	return 0;
}