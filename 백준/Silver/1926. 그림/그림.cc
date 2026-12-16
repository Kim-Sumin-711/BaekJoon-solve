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

bool valid_index_move(const std::pair<int, int>& origin, const std::pair<int, int>& direction, int sero, int garo) {
	int x = origin.first, y = origin.second;
	int dx = direction.first, dy = direction.second;
	if (x + dx < 0 || x + dx >= sero || y + dy < 0 || y + dy >= garo) return false;
	else return true;
}

void sol(void) {
	int sero, garo; std::cin >> sero >> garo;
	std::vector<std::vector<short>> vec(sero, std::vector<short>(garo));
	for (std::vector<short>& row : vec) {
		for (short& elem : row) {
			std::cin >> elem;
		}
	}
	int max_square = 0, picture_cnt = 0;;
	std::vector<std::pair<int, int>> direction_vector = { {0,1}, {1,0}, {-1,0}, {0,-1} };
	std::queue<std::pair<int, int>> qu;
	std::vector<std::vector<bool>> visit(sero, std::vector<bool>(garo));
	for (int i = 0; i < sero; i++) {
		for (int j = 0; j < garo; j++) {
			if (vec[i][j] == 1 && visit[i][j] == false) {
				picture_cnt++;
				visit[i][j] = true;
				int temp_ans = 0;
				qu.push({ i,j });
				while (qu.empty() == false) {
					std::pair<int, int> now = qu.front();
					qu.pop();
					temp_ans++;
					for (std::pair<int, int>& direction : direction_vector) {
						if (valid_index_move(now, direction, sero, garo) == true) {
							int next_x = now.first + direction.first, next_y = now.second + direction.second;
							if (visit[next_x][next_y] == false && vec[next_x][next_y] == 1) {
								qu.push({ next_x,next_y });
								visit[next_x][next_y] = true;
							}
						}
					}
				}
				if (temp_ans > max_square) max_square = temp_ans;
			}
		}
	}
	std::cout << picture_cnt << "\n" << max_square;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}