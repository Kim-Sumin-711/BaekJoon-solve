#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
#include<map>
#include<set>
#include<unordered_set>
#include<queue>
#include<stack>
#include<deque>
#include<climits>
#include<functional>
#include<tuple>
#include<cmath>

class Gear {
private:
	std::vector<bool> gear_state = { 0,0,0,0,0,0,0,0 };
public:
	void set_gear(void);
	void rotate(short);
	bool get_left_tooth_state(void) const;
	bool get_right_tooth_state(void) const;
	bool get_top_tooth_state(void) const;
};

class GearContainer {
private:
	std::vector<Gear> container;
public:
	void append_gears(Gear);
	int get_score(void) const;
	void RotateAGear(short, short);
};

void Gear::set_gear(void) {
	char state;
	for (short i = 0; i < 8; i++) {
		std::cin >> state;
		this->gear_state[i] = (bool)(state-'0');
	}
}

void Gear::rotate(short dir) {
	if (dir == -1) {
		for (int i = 0; i < 7; i++) {
			bool temp = this->gear_state[i + 1];
			this->gear_state[i + 1] = this->gear_state[i];
			this->gear_state[i] = temp;
		}
	}
	else {
		for (int i = 7; i > 0; i--) {
			bool temp = this->gear_state[i - 1];
			this->gear_state[i - 1] = this->gear_state[i];
			this->gear_state[i] = temp;
		}
	}
} 

bool Gear::get_left_tooth_state(void) const {
	return this->gear_state[6];
}

bool Gear::get_right_tooth_state(void) const {
	return this->gear_state[2];
}

bool Gear::get_top_tooth_state(void) const {
	return this->gear_state[0];
}

void GearContainer::append_gears(Gear g) {
	this->container.push_back(g);
}

void GearContainer::RotateAGear(short idx, short dir) {
	idx--;
	short left_rotate_range_border = idx, right_rotate_range_border = idx;
	for (int i = idx; i < this->container.size()-1; i++) {
		if (this->container[i].get_right_tooth_state() == this->container[i + 1].get_left_tooth_state()) {
			break;
		}
		else right_rotate_range_border = i + 1;
	}
	for (int i = idx; i > 0; i--) {
		if (this->container[i].get_left_tooth_state() == this->container[i-1].get_right_tooth_state()) {
			break;
		}
		else left_rotate_range_border = i - 1;
	}
	bool reverse_sign = (bool)((idx - left_rotate_range_border) % 2);
	for (int i = left_rotate_range_border; i < right_rotate_range_border + 1; i++) {
		if(reverse_sign == true) this->container[i].rotate(-1 * dir);
		else this->container[i].rotate(dir);
		reverse_sign = !reverse_sign;
	}
}

int GearContainer::get_score(void) const{
	int mul = 1, score = 0;
	for (const Gear& g : this->container) {
		if (g.get_top_tooth_state()) score += mul;
		mul *= 2;
	}
	return score;
}

void sol(void) {
	GearContainer gc;
	for (int i = 0; i < 4; i++) {
		Gear g; 
		g.set_gear();
		gc.append_gears(g);
	}
	int command_cnt = 0; std::cin >> command_cnt;
	while (command_cnt--) {
		short num, rotate_dir; std::cin >> num >> rotate_dir;
		gc.RotateAGear(num, rotate_dir);
	}
	std::cout << gc.get_score();
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);

		sol();
	return 0;
}