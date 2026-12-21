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
#include<deque>

bool will_move(const std::pair<int, int>& a, const std::pair<int, int>& b, const std::vector<std::vector<int>>& people_count_vec, int l, int r) {
	int dif = std::abs(people_count_vec[a.first][a.second] - people_count_vec[b.first][b.second]);
	if (dif <= r && dif >= l) return true;
	else return false;
}

bool valid_pos(const std::pair<int, int>& a, int n) {
	if (a.first < 0 || a.first >= n || a.second < 0 || a.second >= n) return false;
	else return true;
}

void sol(void) {
	int n, l, r; std::cin >> n >> l >> r;
	std::vector<std::vector<int>> people_count_vec(n, std::vector<int>(n));
	for (std::vector<int>& row : people_count_vec) {
		for (int& elem : row) std::cin >> elem;
	}
	bool people_move = false; int move_days = 0;
	do {
		people_move = false;
		std::vector<std::vector<int>> section(n, std::vector<int>(n, -1));
		std::vector<std::pair<int, int>> direction_vec = { {-1,0},{1,0}, {0,-1}, {0,1} };
		std::queue<std::pair<int, int>> qu;
		std::vector<int> distribute_vec = {};
		int accum = 0, section_num = -1;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				for (const std::pair<int, int>& dir : direction_vec) {
					std::pair<int, int> next = { i + dir.first,j + dir.second };
					if (valid_pos(next, n) == true) {
						if (section[next.first][next.second] == -1 && will_move(next, {i,j}, people_count_vec, l, r) == true) {
							section_num++; people_move = true; section[i][j] = section_num;  qu.push({ i,j }); break;
						}
					}
				}
				if (qu.empty() == true) continue;
				else {
					int move_countries_cnt = 0;
					while (qu.empty() == false) {
						std::pair<int, int> now = qu.front();
						accum += people_count_vec[now.first][now.second];
						move_countries_cnt++;
						qu.pop();
						for (const std::pair<int, int>& dir : direction_vec) {
							std::pair<int, int> next = { now.first + dir.first, now.second + dir.second };
							if (valid_pos(next, n) == true) {
								if (section[next.first][next.second] == -1 && will_move(next, now, people_count_vec, l, r) == true) {
									qu.push(next);	section[next.first][next.second] = section_num;
								}
							}
						}
					}
					int distribute = accum / move_countries_cnt;  distribute_vec.push_back(distribute);
					accum = 0;
				}
			}
		}
		section_num = -1;
		if (people_move == true) {
			move_days++;
			for (int i = 0; i < n; i++) {
				for (int j = 0; j < n; j++) {
					if (section[i][j] == -1) continue;
					else {
						people_count_vec[i][j] = distribute_vec[section[i][j]];
					}
				}
			}
		}
	} while (people_move == true);
	std::cout << move_days;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}