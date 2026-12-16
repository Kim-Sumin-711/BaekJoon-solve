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

bool valid_index_move(const std::pair<int, int>& origin, const std::pair<int, int>& direction, int height_size, int width_size) {
	int x = origin.first, y = origin.second;
	int dx = direction.first, dy = direction.second;
	if (x + dx < 0 || x + dx >= height_size || y + dy < 0 || y + dy >= width_size) return false;
	else return true;
}

void sol(void) {
	int w, h; std::cin >> w >> h;
	while (not(w == h && w == 0)) {
		std::vector<std::vector<short>> jido(h, std::vector<short>(w));
		for (std::vector<short>& row : jido) for (short& elem : row) std::cin >> elem;
		std::vector<std::vector<bool>> visited_by_Columbus(h, std::vector<bool>(w));
		std::queue < std::pair<int, int> > qu;
		std::vector<std::pair<int, int>> direction_vec = { {1,0},{0,1},{1,1},{0,-1},{-1,0},{-1,-1}, {1,-1},{-1,1} };
		long long ans = 0;
		for (int i = 0; i < h; i++) {
			for (int j = 0; j < w; j++) {
				if (jido[i][j] == 1 && visited_by_Columbus[i][j] == false) {
					ans++;
					qu.push({ i,j });
					visited_by_Columbus[i][j] = true;
					while (qu.empty() == false) {
						std::pair<int, int> now = qu.front();
						qu.pop();
						for (const std::pair<int, int>& direction : direction_vec) {
							if (valid_index_move(now, direction, h, w) == true) {
								int next_x = now.first + direction.first, next_y = now.second + direction.second;
								if (visited_by_Columbus[next_x][next_y] == false && jido[next_x][next_y] == 1) {
									visited_by_Columbus[next_x][next_y] = true;
									qu.push({ next_x ,next_y });
								}
							}
						}
					}
				}
			}
		}
		std::cout << ans << "\n";
		std::cin >> w >> h;
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}