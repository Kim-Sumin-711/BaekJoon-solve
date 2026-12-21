#include<iostream>
#include<vector>
#include<queue>
#include<tuple>

bool valid_pos(const std::pair<short, short>& a, short row_size, short col_size) {
	if (a.first < 0 || a.first >= row_size || a.second < 0 || a.second >= col_size) return false;
	else return true;
}

bool compare(const std::tuple<short, short, short>& t1, const std::tuple<short, short, short>& t2) {
	return std::get<2>(t1) > std::get<2>(t2);
}

void sol(void) {
	short row_size, col_size, v; std::cin >> row_size >> col_size >> v;
	std::pair<short, short> start_pos; std::cin >> start_pos.first >> start_pos.second;
	start_pos.first--; start_pos.second--;
	std::vector<std::vector<short>> height_vec(row_size, std::vector<short>(col_size)), lavalava_map(row_size, std::vector<short>(col_size, INT16_MAX));
	for (std::vector<short>& row : height_vec) for (short& elem : row) std::cin >> elem;
	std::priority_queue<std::tuple<short, short, short>, std::vector<std::tuple<short, short, short>>, decltype(&compare)> qu(compare);
	while (v--) {
		short x, y, t; std::cin >> x >> y >> t;
		x--; y--;
		lavalava_map[x][y] = t;
		height_vec[x][y] = -1;
		qu.push({ x,y,t });
	}
	//lavalava_map initialize
	std::vector<std::pair<short, short>> dir_vec = { {0,1},{0,-1},{1,0},{-1,0} };
	while (qu.empty() == false) {
		std::tuple<short, short, short> now = qu.top();
		qu.pop();
		for (const std::pair<short, short>& dir : dir_vec) {
			std::pair<short, short> next = { std::get<0>(now) + dir.first, std::get<1>(now) + dir.second };
			if (valid_pos(next, row_size, col_size) == true) {
				if (lavalava_map[next.first][next.second] > std::get<2>(now) + 1) {
					lavalava_map[next.first][next.second] = std::get<2>(now) + 1;
					qu.push({ next.first,next.second, std::get<2>(now) + 1 });
				}
			}
		}	
	}
	short sec = 0; std::pair<short, short> ans = { height_vec[start_pos.first][start_pos.second], 0}; //height, time
	std::queue<std::pair<short, short>> ququ;
	std::vector<std::vector<bool>> visit(row_size, std::vector<bool>(col_size));
	ququ.push(start_pos);
	visit[start_pos.first][start_pos.second] = true;
	while (ququ.empty() == false) {
		short loop = ququ.size();
		sec++;
		while (loop--) {
			std::pair<short, short> now = ququ.front();
			ququ.pop();
			for (const std::pair<short, short>& dir : dir_vec) {
				std::pair<short, short> next = { now.first + dir.first,now.second + dir.second };
				if (valid_pos(next, row_size, col_size) == true) {
					if (height_vec[next.first][next.second] != -1 && visit[next.first][next.second]==false && lavalava_map[next.first][next.second] > sec) {
						ququ.push(next);
						visit[next.first][next.second] = true;
						if (ans.first < height_vec[next.first][next.second]) {
							ans = { height_vec[next.first][next.second] , sec };
						}
					}
				}
			}
		}
	}
	std::cout << ans.first << ' ' << ans.second;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}