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

void sol(void) {
	int row_size, col_size; std::cin >> row_size >> col_size;
	std::vector<std::vector<char>> section(row_size, std::vector<char>(col_size));
	std::vector<std::vector<bool>> sight(row_size, std::vector<bool>(col_size));
	for (std::vector<char>& row : section) {
		for (char& elem : row) std::cin >> elem;
	}
	std::pair<int, int> HanPos; std::cin >> HanPos.first >> HanPos.second;
	HanPos.first--; HanPos.second--;
	std::string HanLog; std::cin >> HanLog;
	std::queue<std::pair<int, int>>qu;
	std::vector<std::pair<int, int>> direction_vec = { {-1,0},{1,0},{0,-1},{0,1} };
	for (char ch : HanLog) {
		switch (ch) {
		case 'U': {
			HanPos.first--;
			break;
		}
		case 'D': {
			HanPos.first++;
			break;
		}
		case 'L': {
			HanPos.second--;
			break;
		}
		case 'R': {
			HanPos.second++;
			break;
		}
		case 'W': {
			if (sight[HanPos.first][HanPos.second] == true) continue;
			else {
				sight[HanPos.first][HanPos.second] = true;
				qu.push(HanPos);
				while (qu.empty() == false) {
					std::pair<int, int> now = qu.front();
					qu.pop();
					for (const std::pair<int, int>& direction : direction_vec) {
						std::pair<int, int> next_pos = { now.first + direction.first, now.second + direction.second };
						if (next_pos.first < 0 || next_pos.first >= row_size || next_pos.second < 0 || next_pos.second >= col_size) continue;
						else {
							if (section[next_pos.first][next_pos.second] == section[HanPos.first][HanPos.second] && sight[next_pos.first][next_pos.second] == false) {
								sight[next_pos.first][next_pos.second] = true;
								qu.push(next_pos);
							}
						}
					}
				}
			}
			break;
		}
		}
	}

	sight[HanPos.first][HanPos.second] = true;
	if (HanPos.first - 1 > -1) sight[HanPos.first - 1][HanPos.second] = true;
	if (HanPos.first + 1 < row_size) sight[HanPos.first + 1][HanPos.second] = true;
	if (HanPos.second - 1 > -1)sight[HanPos.first][HanPos.second - 1] = true;
	if (HanPos.second + 1 < col_size)sight[HanPos.first][HanPos.second + 1] = true;
		 
	for (int i = 0; i < row_size; i++) {
		for (int j = 0; j < col_size; j++) {
			if (sight[i][j] == true) std::cout << '.';
			else std::cout << '#';
		}
		std::cout << "\n";
	}

}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}