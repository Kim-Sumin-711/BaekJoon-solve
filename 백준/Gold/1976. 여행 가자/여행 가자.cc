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

int find_mama(int a, std::vector<int>& dsu) {
	if (dsu[a] == a) return a;
	else {
		int mama = find_mama(dsu[a], dsu);
		dsu[a] = mama;
		return mama;
	}
}

void merge(int a, int b, std::vector<int>& dsu, std::vector<int>& size_vec) {
	if (a == b) return;
	else {
		int a_mama = find_mama(a, dsu), b_mama = find_mama(b, dsu);
		if (a_mama == b_mama) return;
		else {
			if (size_vec[a_mama] > size_vec[b_mama]) {
				size_vec[a_mama] += size_vec[b_mama];
				size_vec[b_mama] = 0;
				dsu[b_mama] = a_mama;
			}
			else {
				size_vec[b_mama] += size_vec[a_mama];
				size_vec[a_mama] = 0;
				dsu[a_mama] = b_mama;
			}
		}
	}
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int n, m; std::cin >> n >> m;
	std::vector<int > dsu(n+1),size_vec(n+1,1);
	for (int i = 1; i < n + 1; i++) {
		dsu[i] = i;
	}
	for (int i = 1; i < n+1; i++) {
		for (int j = 1; j < n + 1; j++) {
			int temp = 0; std::cin >> temp;
			if (temp == 1) {
				merge(i, j, dsu,size_vec);
			}
		}
	}
	int start = 0; std::cin >> start;
	int start_mama = find_mama(start, dsu);
	if (m == 0) std::cout << "YES";
	else {
		bool good_to_go = true;

		for (int i = 1; i < m; i++) {
			int next_city; std::cin >> next_city;
			int next_city_mama = find_mama(next_city, dsu);
			if (next_city_mama != start_mama) good_to_go = false;
		}
		if (good_to_go == true) std::cout << "YES";
		else std::cout << "NO";
	}
	return 0;
	
}