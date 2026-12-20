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

int find_your_mama(int a, std::vector<int>& vec) {
	if (vec[a] == a) return a;
	else {
		int mama = find_your_mama(vec[a], vec);
		vec[a] = mama;
		return mama;
	}
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int n, m; std::cin >> n >> m;
	std::vector<int>vec(n+1),size_vec(n+1,1);
	for (int i = 0; i < n + 1; i++) vec[i] = i;
	while (m--) {
		int func_type, a, b; std::cin >> func_type >> a >> b;
		if (func_type == 0) {
			int a_mama = find_your_mama(a, vec), b_mama = find_your_mama(b, vec);
			if (a_mama == b_mama) continue;
			if (size_vec[a_mama] > size_vec[b_mama]) {
				vec[b_mama] = a_mama;
				size_vec[a_mama] += size_vec[b_mama];
				size_vec[b_mama] = 0;
			}
			else {
				vec[a_mama] = b_mama;
				size_vec[b_mama] += size_vec[a_mama];
				size_vec[a_mama] = 0;
			}
		}
		else {
			int a_mama = find_your_mama(a, vec), b_mama = find_your_mama(b, vec);
			if (a_mama == b_mama) std::cout << "YES\n";
			else std::cout << "NO\n";
		}
	}

	return 0;
	
}