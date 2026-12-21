#include<iostream>
int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int loop, height=0;
	std::cin >> loop >> height;
	int now_height = height;
	int push_cnt = 1;
	while (--loop) {
		std::cin >> height;
		if (now_height <= height) push_cnt++;
		now_height = height;
	}
	std::cout << push_cnt;
	return 0;
}