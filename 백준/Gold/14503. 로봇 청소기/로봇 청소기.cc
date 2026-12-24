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

bool valid_move(const std::pair<short, short>& pos, const std::pair<short, short>& move, const std::vector<std::vector<short>>& graph) {
	if (pos.first + move.first >= graph.size()) return false;
	if (pos.second + move.second >= graph[0].size()) return false;
	return true;
}

class RobotCleaner {
private:
	short direction = 0;
	std::pair<short, short> position{ 0,0 };
	short cleaned_block_cnt = 0;

public:
	void set_direction(short);
	void set_position(const std::pair<short,short>&);
	short get_cleaned_block_cnt(void);
	void rotate(void);
	void clean_now_block(std::vector<std::vector<short>>&);
	bool move_forward(const std::vector<std::vector<short>>&);
	bool move_backward(const std::vector<std::vector<short>>&);
	bool rotate_and_move(const std::vector<std::vector<short>>&);
	void operate(std::vector<std::vector<short>>&);
};

void RobotCleaner::set_direction(short dir) {
	this->direction = dir;
}

void RobotCleaner::set_position(const std::pair<short, short>& pos) {
	this->position = pos;
}

short RobotCleaner::get_cleaned_block_cnt(void) {
	return this->cleaned_block_cnt;
}

void RobotCleaner::rotate(void) {
	if (this->direction == 0) this->direction = 3;
	else this->direction--;
}

void RobotCleaner::clean_now_block(std::vector<std::vector<short>>& graph) {
	if (graph[this->position.first][this->position.second] == 0) {
		graph[this->position.first][this->position.second] = 2;
		this->cleaned_block_cnt++;
	}
}

bool RobotCleaner::move_forward(const std::vector<std::vector<short>>& graph) {
	bool moved = false;
	switch (this->direction)
	{
	case 0:
		if (valid_move(this->position, { -1,0 }, graph) == true) {
			if (graph[this->position.first - 1][this->position.second] == 0) {
				this->position.first--; moved = true;
			}
		}
		break;
	case 1:
		if (valid_move(this->position, { 0,1 }, graph) == true) {
			if (graph[this->position.first][this->position.second+1] == 0) {
				this->position.second++; moved = true;
			}
		}
		break;
	case 2:
		if (valid_move(this->position, { 1,0 }, graph) == true) {
			if (graph[this->position.first + 1][this->position.second] == 0) {
				this->position.first++; moved = true;
			}
		}
		break;
	case 3:
		if (valid_move(this->position, { 0,-1 }, graph) == true) {
			if (graph[this->position.first][this->position.second - 1] == 0) {
				this->position.second--; moved = true;
			}
		}
		break;
	default:
		break;
	}
	return moved;
}

bool RobotCleaner::move_backward(const std::vector<std::vector<short>>& graph) {
	bool moved = false;
	switch (this->direction)
	{
	case 0:
		if (valid_move(this->position, { 1,0 }, graph) == true) {
			if (graph[this->position.first + 1][this->position.second] != 1) {
				this->position.first++; moved = true;
			}
		}
		break;
	case 1:
		if (valid_move(this->position, { 0,-1 }, graph) == true) {
			if (graph[this->position.first][this->position.second - 1] != 1) {
				this->position.second--; moved = true;
			}
		}
		break;
	case 2:
		if (valid_move(this->position, { -1,0 }, graph) == true) {
			if (graph[this->position.first - 1][this->position.second] != 1) {
				this->position.first--; moved = true;
			}
		}
		break;
	case 3:
		if (valid_move(this->position, { 0,1 }, graph) == true) {
			if (graph[this->position.first][this->position.second + 1] != 1) {
				this->position.second++; moved = true;
			}
		}
		break;
	default:
		break;
	}
	return moved;
}

bool RobotCleaner::rotate_and_move(const std::vector<std::vector<short>>& graph) {
	bool moved = false;
	short initial_direction = this->direction;
	for (int i = 0; i < 4; i++) {
		this->rotate();
		moved = this->move_forward(graph);
		if (moved == true) break;
	}

	if (moved == true) return moved;
	else {
		this->direction = initial_direction;
		moved = this->move_backward(graph);
		return moved;
	}
}

void RobotCleaner::operate(std::vector<std::vector<short>>& graph) {
	bool operating = true;
	while (operating) {
		this->clean_now_block(graph);
		operating = this->rotate_and_move(graph);
	}
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	short row_size, col_size; std::cin >> row_size >> col_size;
	std::vector<std::vector<short>> graph(row_size, std::vector<short>(col_size, 0));
	short x, y, d; std::cin >> x >> y >> d;
	RobotCleaner ARIS_chan;
	ARIS_chan.set_direction(d);
	ARIS_chan.set_position({ x,y });
	for (std::vector<short>& row:graph) {
		for (short& elem : row) {
			std::cin >> elem;
		}
	}
	ARIS_chan.operate(graph);
	std::cout << ARIS_chan.get_cleaned_block_cnt();
	return 0;
	
}